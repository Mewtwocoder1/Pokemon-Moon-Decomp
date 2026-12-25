#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;
template<class T> static inline T &record_field(void *record, int offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(record)+offset);
}

struct BattleFloatMatrix;
struct BattleParticipantStat;
struct BattleSelectionView;
struct ChoiceInputChild;
struct ChoiceInputHeap;
struct ChoiceSetupArguments;
struct ChoiceSetupOwner;
struct EffectParticipant;
struct EventNotification;
struct HandoffState;
struct SceneChoiceStartRequest;
struct SceneNotificationRecord;
struct SceneQueueCommand;
struct StageTransferParticipant;
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_08daec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_movetypeflag_0001f0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_notificationkind_091c28(const SceneNotificationRecord *);
extern "C" unsigned cro_target_Battle_notificationmode_091c1c(const EventNotification *);
extern "C" unsigned cro_target_Battle_participantstatvalue_070c48(const BattleParticipantStat *);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand *);
extern "C" unsigned cro_target_Battle_readgroupmember_080a10(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeueextent_085184(unsigned *);
extern "C" unsigned cro_target_Battle_variant_07bee8(unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_child_000888(void *, int);
extern "C" void * cro_target_Battle_constructactorresource_000860(void *, void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_panelresolveelement_0019d8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_slot_0627b4(void *, unsigned);
extern "C" void * cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetallocator_000278(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_attach_000720(void *, void *);
extern "C" void cro_target_Battle_bind_000340(void *, void *);
extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_copy_000330(void *, void *);
extern "C" void cro_target_Battle_copyauxiliaryrecord_0e2528(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_fillchoice_069510(ChoiceSetupOwner *, ChoiceSetupArguments *, void *);
extern "C" void cro_target_Battle_getselectedtargets_0ddd00(BattleSelectionView *, unsigned char *, unsigned char *);
extern "C" void cro_target_Battle_handoffbindtext_001bd0(void *, void *, void *);
extern "C" void cro_target_Battle_initialize_000248(void *);
extern "C" void cro_target_Battle_initialize_02ce4c(void *);
extern "C" void cro_target_Battle_initializeactorvariant_000c78(void *, void *, unsigned);
extern "C" void cro_target_Battle_open_0a55f8(void *);
extern "C" void cro_target_Battle_preparechoicepane_04a344(ChoiceInputChild *, SceneChoiceStartRequest *);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_registerparallelchoice_001e10(ChoiceInputHeap *, ChoiceInputChild *);
extern "C" void cro_target_Battle_request_000728(void *, void *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_resetreport_084380(void *);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_transposematrix_071778(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_unbind_001020(void *, void *);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" void cro_target_Battle_words_06c674(HandoffState *, unsigned);

// CRO file offsets 0x21ec-0x21fc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0021ec_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_notificationkind_091c28(reinterpret_cast<const SceneNotificationRecord *>(initial_value_0)));
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 2735) = static_cast<unsigned char>(call_result);
}

// CRO file offsets 0x2204-0x2234. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_002208_0(unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = initial_value_0;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_notificationmode_091c1c(reinterpret_cast<const EventNotification *>(value_0)));
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 2734) = static_cast<unsigned char>(call_result);
    const unsigned value_1 = initial_value_0;
    const unsigned value_2 = (value_1 + 0xcu);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 2736) = static_cast<unsigned>(value_2);
    const unsigned value_3 = initial_value_0;
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_3), 8));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 2740) = static_cast<unsigned>(value_4);
    const unsigned value_5 = 0x2u;
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 2708) = static_cast<unsigned char>(value_5);
}

// CRO file offsets 0x92ac-0x92d8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0092bc_1(unsigned initial_value_1, unsigned initial_value_0, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[2]; } scratch;
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 0));
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 12));
    const unsigned value_2 = initial_value_0;
    const unsigned value_3 = (value_0 & 0xffu);
    cro_target_Battle_four_09003c(static_cast<uint32_t>(value_1), static_cast<uint32_t>(value_3), static_cast<uint32_t>(initial_value_0), static_cast<uint32_t>(initial_value_2));
    const unsigned value_4 = (value_2 + 0x4u);
    const unsigned value_5 = record_field<const unsigned>(reinterpret_cast<void *>(value_4), 0);
    const unsigned value_7 = record_field<const unsigned>(reinterpret_cast<void *>(value_4), 8);
    const unsigned value_8 = record_field<const unsigned>(reinterpret_cast<void *>(value_4), 12);
    const unsigned value_9 = record_field<const unsigned>(reinterpret_cast<void *>(value_4), 16);
    record_field<volatile unsigned char>(&scratch, 4) = static_cast<unsigned char>(value_8);
    record_field<volatile unsigned char>(&scratch, 5) = static_cast<unsigned char>(value_7);
    record_field<volatile unsigned char>(&scratch, 6) = static_cast<unsigned char>(value_5);
    record_field<volatile unsigned short>(&scratch, 0) = static_cast<unsigned short>(value_9);
}

// CRO file offsets 0xb264-0xb27c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_00b270_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_0), 4));
    record_field<unsigned short>(reinterpret_cast<void *>(initial_value_1), 172) = static_cast<unsigned short>(value_0);
    const unsigned value_1 = initial_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_notificationmode_091c1c(reinterpret_cast<const EventNotification *>(value_1)));
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_3), 2734) = static_cast<unsigned char>(call_result);
}

// CRO file offsets 0xb274-0xb298. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_00b27c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 2734) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_0 = initial_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_notificationkind_091c28(reinterpret_cast<const SceneNotificationRecord *>(value_0)));
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 2735) = static_cast<unsigned char>(call_result);
    const unsigned value_1 = initial_value_2;
    const unsigned value_2 = (value_1 + 0xcu);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 2736) = static_cast<unsigned>(value_2);
}

// CRO file offsets 0xc59c-0xc5ec. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_00c5dc_1(unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_4, unsigned initial_value_3)
{
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 2812) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_1), 2721));
    const unsigned value_1 = (value_0 & ~0x8u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 2721) = static_cast<unsigned char>(value_1);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 2713) = static_cast<unsigned char>(initial_value_0);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 2709) = static_cast<unsigned char>(initial_value_0);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_2), 234) = static_cast<unsigned short>(initial_value_0);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_2), 236) = static_cast<unsigned short>(initial_value_0);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_2), 238) = static_cast<unsigned short>(initial_value_0);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 2712) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_1), 2721));
    const unsigned value_3 = (value_2 & ~0x73u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 0) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 2722) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_4 = (initial_value_1 + 0x80u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 2680) = static_cast<unsigned>(initial_value_0);
    cro_target_Battle_initialize_000248(reinterpret_cast<void *>(value_4));
}

// CRO file offsets 0xe9fc-0xea40. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_00ea3c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    const unsigned value_0 = 0x0u;
    const unsigned value_1 = (initial_value_0 + 0x1800u);
    const unsigned value_2 = (initial_value_0 + 0x8u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_0), 4) = static_cast<unsigned>(value_0);
    record_field<unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(initial_value_1);
    const unsigned value_3 = (initial_value_0 + 0x1800u);
    record_field<unsigned>(reinterpret_cast<void *>(value_2), 0) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(value_2), 4) = static_cast<unsigned>(initial_value_3);
    record_field<unsigned>(reinterpret_cast<void *>(value_2), 8) = static_cast<unsigned>(value_0);
    const unsigned value_4 = (value_3 + 0x8u);
    const unsigned value_5 = 0x1u;
    const unsigned value_6 = (initial_value_0 + 0x1800u);
    record_field<unsigned>(reinterpret_cast<void *>(value_4), 0) = static_cast<unsigned>(value_0);
    const unsigned value_7 = (value_6 + 0x8du);
    record_field<unsigned short>(reinterpret_cast<void *>(value_1), 12) = static_cast<unsigned short>(value_5);
    const unsigned value_8 = initial_value_4;
    const unsigned value_9 = 0x10u;
    record_field<unsigned char>(reinterpret_cast<void *>(value_7), 0) = static_cast<unsigned char>(value_0);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(value_9), reinterpret_cast<void *>(value_8)));
}

// CRO file offsets 0x11f14-0x11f28. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_011f1c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = initial_value_0;
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 0) = static_cast<unsigned>(initial_value_1);
    cro_target_Battle_copy_000330(reinterpret_cast<void *>(initial_value_1), reinterpret_cast<void *>(value_0));
    record_field<unsigned short>(reinterpret_cast<void *>(initial_value_2), 20) = static_cast<unsigned short>(initial_value_3);
}

// CRO file offsets 0x11f60-0x11f94. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_011f70_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5)
{
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 0));
    const unsigned value_1 = initial_value_0;
    const unsigned value_2 = value_0;
    cro_target_Battle_bind_000340(reinterpret_cast<void *>(value_2), reinterpret_cast<void *>(value_1));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 12) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 16) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 28) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 40) = static_cast<unsigned char>(initial_value_2);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 41) = static_cast<unsigned char>(initial_value_2);
}

// CRO file offsets 0x1299c-0x129e4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0129a0_1(unsigned initial_value_0)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 3596));
    cro_target_Battle_initialize_02ce4c(reinterpret_cast<void *>(value_0));
    const unsigned value_1 = 0x0u;
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3664) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3668) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3672) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3676) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3680) = static_cast<unsigned>(value_1);
    const unsigned value_2 = (initial_value_0 + 0x2400u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3684) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 3688) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 824) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 828) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 832) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 836) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 840) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 844) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 848) = static_cast<unsigned>(value_1);
}

// CRO file offsets 0x13ef8-0x13f30. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_013f28_1(unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_1, unsigned initial_value_3)
{
    struct StackRecord { unsigned words[4]; } scratch;
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_0), 8));
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_0), 4));
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_0), 5));
    const unsigned value_3 = static_cast<unsigned>(static_cast<unsigned short>(initial_value_1));
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 12));
    const unsigned value_5 = (initial_value_3 & 0x7fu);
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(value_5);
    const unsigned value_6 = static_cast<unsigned>(static_cast<unsigned short>(initial_value_4));
    record_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_5), 0) = static_cast<unsigned>(value_0);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_5), 4) = static_cast<unsigned>(value_6);
    const unsigned value_7 = 0x71u;
    const unsigned value_8 = value_4;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(value_8), static_cast<uint32_t>(value_7), static_cast<uint32_t>(value_1), static_cast<uint32_t>(value_2));
}

// CRO file offsets 0x151e8-0x151fc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0151f8_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_6)
{
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(initial_value_3);
    const unsigned value_0 = initial_value_4;
    const unsigned value_1 = 0x1bu;
    const unsigned value_2 = initial_value_5;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(value_2), static_cast<uint32_t>(value_1), static_cast<uint32_t>(value_0), static_cast<uint32_t>(initial_value_6)));
}

// CRO file offsets 0x15864-0x15884. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_015864_1(unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_1, unsigned initial_value_0)
{
    struct StackRecord { unsigned words[14]; } scratch;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_savequeueextent_085184(reinterpret_cast<unsigned *>(initial_value_0)));
    record_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(initial_value_1);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0));
    record_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(value_0);
}

// CRO file offsets 0x18af0-0x18b24. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_018b08_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    struct StackRecord { unsigned words[2]; } scratch;
    const unsigned value_0 = (initial_value_0 & 0xffu);
    const unsigned value_1 = 0x0u;
    const unsigned value_2 = value_0;
    const unsigned value_3 = initial_value_1;
    const unsigned value_4 = initial_value_2;
    const unsigned value_5 = initial_value_3;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(value_5), static_cast<unsigned>(value_4), static_cast<unsigned>(value_3), static_cast<unsigned>(value_2));
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(value_0);
}

// CRO file offsets 0x19268-0x19298. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_019280_1(unsigned initial_value_3, unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[2]; } scratch;
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x1u;
    const unsigned value_2 = initial_value_0;
    const unsigned value_3 = initial_value_1;
    const unsigned value_4 = initial_value_2;
    const unsigned value_5 = initial_value_3;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(value_5), static_cast<unsigned>(value_4), static_cast<unsigned>(value_3), static_cast<unsigned>(value_2));
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(value_0);
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(value_1);
}

// CRO file offsets 0x1f888-0x1f8a0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_01f888_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    struct StackRecord { unsigned words[1]; } scratch;
    cro_target_Battle_eventend_0861c4();
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_4);
}

// CRO file offsets 0x1fa98-0x1fab0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_01fa98_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    struct StackRecord { unsigned words[1]; } scratch;
    cro_target_Battle_eventend_0861c4();
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_4);
}

// CRO file offsets 0x222ac-0x222c0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0222b0_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[5]; } scratch;
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_0);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_savequeueextent_085184(reinterpret_cast<unsigned *>(initial_value_0)));
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0x24608-0x24618. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_02460c_0(unsigned initial_value_0, unsigned initial_value_1)
{
    struct StackRecord { unsigned words[3]; } scratch;
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_0);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_savequeueextent_085184(reinterpret_cast<unsigned *>(initial_value_0)));
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_1);
}

// CRO file offsets 0x283e8-0x28440. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0283fc_0(unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = initial_value_1;
    const unsigned value_2 = 0x12u;
    const unsigned value_3 = (initial_value_1 + 0x1d8u);
    const unsigned value_4 = (initial_value_0 + 0x1d8u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(value_4), reinterpret_cast<const void *>(value_3), static_cast<unsigned>(value_2));
    const unsigned value_5 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 490));
    const unsigned value_6 = (value_1 + 0x100u);
    const unsigned value_7 = (value_0 + 0x100u);
    record_field<unsigned>(reinterpret_cast<void *>(value_0), 490) = static_cast<unsigned>(value_5);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_6), 238));
    const unsigned value_9 = (value_1 + 0x200u);
    const unsigned value_10 = (value_0 + 0x200u);
    record_field<unsigned short>(reinterpret_cast<void *>(value_7), 238) = static_cast<unsigned short>(value_8);
    const unsigned value_11 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(value_1), 496));
    record_field<unsigned char>(reinterpret_cast<void *>(value_0), 496) = static_cast<unsigned char>(value_11);
    const unsigned value_12 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_9), 52));
    record_field<unsigned short>(reinterpret_cast<void *>(value_10), 52) = static_cast<unsigned short>(value_12);
    const unsigned value_13 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_9), 54));
    record_field<unsigned short>(reinterpret_cast<void *>(value_10), 54) = static_cast<unsigned short>(value_13);
    const unsigned value_14 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(value_1), 568));
    record_field<unsigned char>(reinterpret_cast<void *>(value_0), 568) = static_cast<unsigned char>(value_14);
}

// CRO file offsets 0x284f0-0x28540. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_028530_1(unsigned initial_value_3, unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_0), 80));
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_1), 80) = static_cast<unsigned short>(value_0);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_0), 82));
    const unsigned value_2 = (initial_value_2 + 0x200u);
    const unsigned value_3 = (value_2 + 0x1u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 82) = static_cast<unsigned char>(value_1);
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_3), 82));
    const unsigned value_5 = (initial_value_3 + 0x200u);
    const unsigned value_6 = (value_5 + 0x1u);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_6), 82) = static_cast<unsigned short>(value_4);
    const unsigned value_7 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_2), 597));
    const unsigned value_8 = (initial_value_2 + 0x200u);
    const unsigned value_9 = (initial_value_3 + 0x200u);
    const unsigned value_10 = (value_8 + 0x57u);
    const unsigned value_11 = (value_9 + 0x57u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 597) = static_cast<unsigned char>(value_7);
    cro_target_Battle_copyauxiliaryrecord_0e2528(reinterpret_cast<void *>(value_11), reinterpret_cast<const void *>(value_10));
}

// CRO file offsets 0x28960-0x289ac. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_028974_0(unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = initial_value_1;
    const unsigned value_2 = (initial_value_1 + 0x1fcu);
    const unsigned value_3 = 0xeu;
    const unsigned value_4 = (value_0 + 0x1fcu);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(value_4), reinterpret_cast<const void *>(value_2), static_cast<unsigned>(value_3));
    const unsigned value_5 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 522));
    const unsigned value_6 = (value_1 + 0x200u);
    const unsigned value_7 = (value_0 + 0x200u);
    record_field<unsigned>(reinterpret_cast<void *>(value_0), 522) = static_cast<unsigned>(value_5);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 526));
    record_field<unsigned>(reinterpret_cast<void *>(value_0), 526) = static_cast<unsigned>(value_8);
    const unsigned value_11 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 530));
    record_field<unsigned>(reinterpret_cast<void *>(value_0), 530) = static_cast<unsigned>(value_11);
    const unsigned value_12 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_6), 22));
    record_field<unsigned short>(reinterpret_cast<void *>(value_7), 22) = static_cast<unsigned short>(value_12);
}

// CRO file offsets 0x28978-0x289d8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0289ac_1(unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 522));
    const unsigned value_1 = (initial_value_0 + 0x200u);
    const unsigned value_2 = (initial_value_1 + 0x200u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 522) = static_cast<unsigned>(value_0);
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 526));
    const unsigned value_4 = 0xeu;
    const unsigned value_5 = (initial_value_0 + 0x218u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 526) = static_cast<unsigned>(value_3);
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 530));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 530) = static_cast<unsigned>(value_6);
    const unsigned value_7 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_1), 22));
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_2), 22) = static_cast<unsigned short>(value_7);
    const unsigned value_8 = (initial_value_1 + 0x218u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(value_8), reinterpret_cast<const void *>(value_5), static_cast<unsigned>(value_4));
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 38));
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 38) = static_cast<unsigned>(value_9);
    const unsigned value_10 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 42));
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 42) = static_cast<unsigned>(value_10);
    const unsigned value_11 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 46));
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 46) = static_cast<unsigned>(value_11);
    const unsigned value_12 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(value_1), 50));
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_2), 50) = static_cast<unsigned short>(value_12);
    const unsigned value_13 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_0), 568));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 568) = static_cast<unsigned char>(value_13);
}

// CRO file offsets 0x2b2bc-0x2b2fc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_02b2d8_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = initial_value_1;
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(value_1), 25));
    const unsigned value_3 = value_2;
    const unsigned value_4 = value_2;
    const unsigned value_5 = 0x4u;
    const unsigned value_6 = initial_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(value_6), static_cast<uint32_t>(value_5), static_cast<uint32_t>(value_4)));
    record_field<unsigned char>(reinterpret_cast<void *>(call_result), 6) = static_cast<unsigned char>(value_3);
    const unsigned value_7 = 0x1u;
    record_field<unsigned short>(reinterpret_cast<void *>(call_result), 4) = static_cast<unsigned short>(value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(call_result), 7) = static_cast<unsigned char>(value_7);
}

// CRO file offsets 0x2b410-0x2b444. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_02b438_1(unsigned initial_value_1, unsigned initial_value_3, unsigned initial_value_2, unsigned initial_value_0)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_0), 7));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 4) = static_cast<unsigned char>(initial_value_1);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 5) = static_cast<unsigned char>(initial_value_2);
    const unsigned value_2 = (value_1 | 0x2u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 6) = static_cast<unsigned char>(initial_value_3);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 7) = static_cast<unsigned char>(value_2);
    const unsigned value_3 = 0x208u;
    const unsigned value_4 = 0x2u;
    const unsigned value_5 = (value_0 + 0x8u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(value_5), static_cast<unsigned>(value_4), static_cast<unsigned>(value_3));
}

// CRO file offsets 0x2d1f0-0x2d244. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_02d204_1(unsigned initial_value_0)
{
    const unsigned value_0 = 0x0u;
    const unsigned value_1 = initial_value_0;
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 16) = static_cast<unsigned>(value_0);
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 12));
    const unsigned value_3 = value_0;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(value_2), static_cast<unsigned>(value_3)));
    const unsigned value_4 = call_result;
    const unsigned value_5 = 0x5du;
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 68) = static_cast<unsigned>(value_5);
    const unsigned value_6 = 0x52u;
    const unsigned value_7 = (value_1 + 0x3cu);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 20) = static_cast<unsigned>(value_4);
    const unsigned value_8 = 0x4eu;
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 56) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_7), 0) = static_cast<unsigned>(value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_7), 4) = static_cast<unsigned>(value_8);
    const unsigned value_9 = (value_1 + 0x30u);
    const unsigned value_10 = 0x48u;
    const unsigned value_11 = 0x49u;
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_9), 0) = static_cast<unsigned>(value_10);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_9), 4) = static_cast<unsigned>(value_11);
}

// CRO file offsets 0x2d208-0x2d254. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_02d244_0(unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x5du;
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 68) = static_cast<unsigned>(value_1);
    const unsigned value_2 = 0x52u;
    const unsigned value_3 = (initial_value_1 + 0x3cu);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 20) = static_cast<unsigned>(value_0);
    const unsigned value_4 = 0x4eu;
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 56) = static_cast<unsigned>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(value_3), 0) = static_cast<unsigned>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(value_3), 4) = static_cast<unsigned>(value_4);
    const unsigned value_5 = (initial_value_1 + 0x30u);
    const unsigned value_6 = 0x48u;
    const unsigned value_7 = 0x49u;
    record_field<unsigned>(reinterpret_cast<void *>(value_5), 0) = static_cast<unsigned>(value_6);
    record_field<unsigned>(reinterpret_cast<void *>(value_5), 4) = static_cast<unsigned>(value_7);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 8));
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 16));
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(value_8), static_cast<unsigned>(value_9)));
}

// CRO file offsets 0x2d208-0x2d254. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_02d244_1(unsigned initial_value_1, unsigned initial_value_0)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x5du;
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 68) = static_cast<unsigned>(value_1);
    const unsigned value_2 = 0x52u;
    const unsigned value_3 = (initial_value_1 + 0x3cu);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 20) = static_cast<unsigned>(value_0);
    const unsigned value_4 = 0x4eu;
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 56) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_3), 0) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_3), 4) = static_cast<unsigned>(value_4);
    const unsigned value_5 = (initial_value_1 + 0x30u);
    const unsigned value_6 = 0x48u;
    const unsigned value_7 = 0x49u;
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 0) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 4) = static_cast<unsigned>(value_7);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 8));
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 16));
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(value_8), static_cast<unsigned>(value_9)));
}

// CRO file offsets 0x32ce4-0x32d0c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_032ce8_1(unsigned initial_value_5, unsigned initial_value_6, unsigned initial_value_4, unsigned initial_value_0, unsigned initial_value_7, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = initial_value_0;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_constructactorresource_000860(reinterpret_cast<void *>(initial_value_1), reinterpret_cast<void *>(value_0), static_cast<unsigned>(initial_value_2), static_cast<unsigned>(initial_value_3)));
    const unsigned value_1 = (call_result + 0x308u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(call_result), 0) = static_cast<unsigned>(initial_value_4);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(initial_value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned>(initial_value_6);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(call_result), 800) = static_cast<unsigned char>(initial_value_7);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(call_result), 802) = static_cast<unsigned char>(initial_value_7);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(call_result), 803) = static_cast<unsigned char>(initial_value_7);
    record_field<volatile unsigned>(reinterpret_cast<void *>(call_result), 812) = static_cast<unsigned>(initial_value_7);
}

// CRO file offsets 0x33724-0x33764. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_033724_1(unsigned initial_value_7, unsigned initial_value_2, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_6, unsigned initial_value_3, unsigned initial_value_0, unsigned initial_value_1)
{
    struct StackRecord { unsigned words[11]; } scratch;
    cro_target_Battle_request_000728(reinterpret_cast<void *>(initial_value_0), reinterpret_cast<void *>(initial_value_1));
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_3);
    record_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(initial_value_4);
    record_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned char>(&scratch, 16) = static_cast<unsigned char>(initial_value_5);
    record_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned char>(&scratch, 25) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(&scratch, 26) = static_cast<unsigned char>(initial_value_6);
    record_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0x3fb70-0x3fb8c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_03fb80_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 1608));
    const unsigned value_1 = initial_value_1;
    const unsigned value_2 = 0x0u;
    const unsigned value_3 = value_0;
    cro_target_Battle_initializeactorvariant_000c78(reinterpret_cast<void *>(value_3), reinterpret_cast<void *>(value_1), static_cast<unsigned>(value_2));
    record_field<unsigned short>(reinterpret_cast<void *>(initial_value_3), 16) = static_cast<unsigned short>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_0), 788) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0x3fb70-0x3fb8c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_03fb80_1(unsigned initial_value_0, unsigned initial_value_3, unsigned initial_value_2, unsigned initial_value_1)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 1608));
    const unsigned value_1 = initial_value_1;
    const unsigned value_2 = 0x0u;
    const unsigned value_3 = value_0;
    cro_target_Battle_initializeactorvariant_000c78(reinterpret_cast<void *>(value_3), reinterpret_cast<void *>(value_1), static_cast<unsigned>(value_2));
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_3), 16) = static_cast<unsigned short>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 788) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0x4274c-0x42788. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_042750_1(unsigned initial_value_1, unsigned initial_value_0)
{
    const unsigned value_0 = initial_value_0;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_participantstatvalue_070c48(reinterpret_cast<const BattleParticipantStat *>(value_0)));
    const unsigned value_1 = call_result;
    const unsigned value_2 = initial_value_0;
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_2), 16));
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 92));
    const unsigned value_5 = (value_1 - value_3);
    const unsigned value_6 = 0x0u;
    const unsigned value_7 = (value_4 + (value_4 << 1));
    const unsigned value_8 = (initial_value_1 + (value_7 << 2));
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_8), 102) = static_cast<unsigned short>(value_5);
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 92));
    const unsigned value_10 = (value_9 + (value_9 << 1));
    const unsigned value_11 = (initial_value_1 + (value_10 << 2));
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_11), 98) = static_cast<unsigned short>(value_6);
}

// CRO file offsets 0x4db80-0x4dbbc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_04db9c_1(unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_0)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 124));
    const unsigned value_1 = initial_value_0;
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 132));
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_2), 176));
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_3), 912));
    const unsigned value_5 = (value_4 + (value_0 << 2));
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 360) = static_cast<unsigned>(initial_value_2);
    cro_target_Battle_unbind_001020(reinterpret_cast<void *>(value_4), reinterpret_cast<void *>(value_1));
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_3), 124));
    const unsigned value_7 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_4), 496));
    const unsigned value_9 = (value_7 + (value_6 << 2));
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_9), 360) = static_cast<unsigned>(initial_value_3);
}

// CRO file offsets 0x4f3fc-0x4f418. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_04f410_1(unsigned initial_value_2, unsigned initial_value_1, unsigned initial_value_0)
{
    const unsigned value_0 = (initial_value_0 + 0x4cu);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(initial_value_0);
    const unsigned value_1 = (initial_value_1 + 0x80u);
    const unsigned value_2 = (initial_value_1 + 0x8cu);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(value_0);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned>(initial_value_2);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(value_2)));
}

// CRO file offsets 0x520d0-0x52104. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0520fc_1(unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_3, unsigned initial_value_1)
{
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_2), 4));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned char>(value_0);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 8));
    const unsigned value_2 = (initial_value_1 + 0x14u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(value_1);
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 12));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 12) = static_cast<unsigned>(value_3);
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 16));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 16) = static_cast<unsigned>(value_4);
    const unsigned value_5 = (initial_value_2 + 0x14u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(value_2), reinterpret_cast<const void *>(value_5), static_cast<unsigned>(initial_value_3));
}

// CRO file offsets 0x54ea8-0x54f04. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_054ee8_1(unsigned initial_value_4, unsigned initial_value_1, unsigned initial_value_6, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_5, unsigned initial_value_0)
{
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 272) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 4));
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_0), 176));
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 1216));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 280) = static_cast<unsigned>(value_2);
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 1272));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 260) = static_cast<unsigned>(value_3);
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 1276));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 264) = static_cast<unsigned>(value_4);
    const unsigned value_5 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 1064));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 276) = static_cast<unsigned>(value_5);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 284) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_4), 32) = static_cast<unsigned short>(initial_value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_4), 28) = static_cast<unsigned>(initial_value_5);
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 1064));
    const unsigned value_7 = (initial_value_2 & 0xffu);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_slot_0627b4(reinterpret_cast<void *>(value_6), static_cast<unsigned>(value_7)));
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(call_result), 4));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_4), 36) = static_cast<unsigned>(value_8);
    const unsigned value_10 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_6), 8));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_4), 8) = static_cast<unsigned>(value_10);
}

// CRO file offsets 0x5563c-0x5564c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_05563c_1(unsigned initial_value_3, unsigned initial_value_5, unsigned initial_value_4, unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(initial_value_0), static_cast<int>(initial_value_1), reinterpret_cast<void *>(initial_value_2)));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 32) = static_cast<unsigned char>(call_result);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 228) = static_cast<unsigned char>(initial_value_4);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 229) = static_cast<unsigned char>(initial_value_5);
}

// CRO file offsets 0x584fc-0x58518. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0584fc_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_child_000888(reinterpret_cast<void *>(initial_value_0), static_cast<int>(initial_value_1)));
    const unsigned value_0 = (call_result + 0x108u);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(call_result), 272));
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 4);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 828) = static_cast<unsigned>(value_1);
    const unsigned value_4 = (initial_value_2 + 0x334u);
    record_field<unsigned>(reinterpret_cast<void *>(value_4), 0) = static_cast<unsigned>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(value_4), 4) = static_cast<unsigned>(value_3);
}

// CRO file offsets 0x584fc-0x58518. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0584fc_1(unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_child_000888(reinterpret_cast<void *>(initial_value_0), static_cast<int>(initial_value_1)));
    const unsigned value_0 = (call_result + 0x108u);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(call_result), 272));
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 4);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_2), 828) = static_cast<unsigned>(value_1);
    const unsigned value_4 = (initial_value_2 + 0x334u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_4), 0) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_4), 4) = static_cast<unsigned>(value_3);
}

// CRO file offsets 0x596d4-0x596f0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0596d4_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_child_000888(reinterpret_cast<void *>(initial_value_0), static_cast<int>(initial_value_1)));
    const unsigned value_0 = (call_result + 0x108u);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(call_result), 272));
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 4);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 828) = static_cast<unsigned>(value_1);
    const unsigned value_4 = (initial_value_2 + 0x334u);
    record_field<unsigned>(reinterpret_cast<void *>(value_4), 0) = static_cast<unsigned>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(value_4), 4) = static_cast<unsigned>(value_3);
}

// CRO file offsets 0x5ad24-0x5ad34. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_05ad28_0(unsigned initial_value_0, unsigned initial_value_1)
{
    struct StackRecord { unsigned words[6]; } scratch;
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 40));
    cro_target_Battle_open_0a55f8(reinterpret_cast<void *>(value_0));
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned short>(&scratch, 20) = static_cast<unsigned short>(initial_value_1);
}

// CRO file offsets 0x605bc-0x605fc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0605d0_1(unsigned initial_value_1, unsigned initial_value_3, unsigned initial_value_2, unsigned initial_value_4, unsigned initial_value_0)
{
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 26) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_1), 28));
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_1), 12));
    const unsigned value_2 = 0x3u;
    const unsigned value_3 = (value_0 & 0x1fu);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(value_1), static_cast<unsigned>(value_3), static_cast<unsigned>(value_2)));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 27) = static_cast<unsigned char>(call_result);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 464) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 467) = static_cast<unsigned char>(initial_value_2);
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_1), 28));
    const unsigned value_6 = (value_4 & ~0x100u);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_1), 28) = static_cast<unsigned short>(value_6);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 465) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 466) = static_cast<unsigned char>(initial_value_4);
}

// CRO file offsets 0x607a4-0x607f0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0607e4_1(unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_0)
{
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 571) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_2), 29));
    const unsigned value_1 = (initial_value_1 + 0x200u);
    const unsigned value_2 = (value_1 + 0x1u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 570) = static_cast<unsigned char>(value_0);
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 32));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 760) = static_cast<unsigned>(value_3);
    const unsigned value_4 = 0x1u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 574) = static_cast<unsigned char>(value_4);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_3), 80) = static_cast<unsigned short>(initial_value_0);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 82) = static_cast<unsigned char>(initial_value_0);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_2), 82) = static_cast<unsigned short>(initial_value_0);
    const unsigned value_5 = (initial_value_1 + 0x200u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 597) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_6 = (value_5 + 0x57u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_3), 86) = static_cast<unsigned char>(initial_value_0);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(value_6));
}

// CRO file offsets 0x65ae4-0x65b18. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_065b08_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_6)
{
    struct StackRecord { unsigned words[82]; } scratch;
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 404));
    record_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_0), 444) = static_cast<unsigned>(initial_value_1);
    const unsigned value_1 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0);
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 4);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 8);
    const unsigned value_4 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 12);
    const unsigned value_5 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 16);
    const unsigned value_6 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 20);
    const unsigned value_7 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 24);
    record_field<volatile unsigned>(&scratch, 292) = static_cast<unsigned>(initial_value_1);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 0) = static_cast<unsigned>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 4) = static_cast<unsigned>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 8) = static_cast<unsigned>(value_3);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 12) = static_cast<unsigned>(value_4);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 16) = static_cast<unsigned>(value_5);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 20) = static_cast<unsigned>(value_6);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 24) = static_cast<unsigned>(value_7);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 476));
    record_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(value_8);
    const unsigned value_9 = initial_value_4;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(value_9), static_cast<unsigned>(initial_value_5)));
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_6);
}

// CRO file offsets 0x72118-0x72124. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_072120_1(unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_0)
{
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 124) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = initial_value_1;
    cro_target_Battle_transposematrix_071778(reinterpret_cast<BattleFloatMatrix *>(initial_value_2), reinterpret_cast<const BattleFloatMatrix *>(value_0));
}

// CRO file offsets 0x7c4d0-0x7c514. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_07c510_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_6)
{
    const unsigned value_0 = (initial_value_0 + (initial_value_1 << 3));
    const unsigned value_1 = (value_0 + 0x40u);
    const unsigned value_2 = 0x0u;
    record_field<unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned>(initial_value_3);
    const unsigned value_3 = (initial_value_0 + (initial_value_1 << 1));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_4), 152) = static_cast<unsigned>(value_2);
    const unsigned value_4 = (value_3 + 0x100u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_4), 372) = static_cast<unsigned>(value_2);
    const unsigned value_5 = (initial_value_0 + (initial_value_1 << 4));
    const unsigned value_6 = 0x1fu;
    record_field<unsigned short>(reinterpret_cast<void *>(value_4), 204) = static_cast<unsigned short>(initial_value_5);
    record_field<unsigned>(reinterpret_cast<void *>(value_5), 196) = static_cast<unsigned>(value_6);
    record_field<unsigned>(reinterpret_cast<void *>(value_5), 200) = static_cast<unsigned>(value_6);
    record_field<unsigned>(reinterpret_cast<void *>(value_5), 204) = static_cast<unsigned>(value_6);
    record_field<unsigned>(reinterpret_cast<void *>(value_5), 208) = static_cast<unsigned>(value_6);
    const unsigned value_7 = initial_value_6;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(value_7)));
}

// CRO file offsets 0x7c4d0-0x7c514. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_07c510_1(unsigned initial_value_5, unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_4, unsigned initial_value_6, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = (initial_value_0 + (initial_value_1 << 3));
    const unsigned value_1 = (value_0 + 0x40u);
    const unsigned value_2 = 0x0u;
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned>(initial_value_3);
    const unsigned value_3 = (initial_value_0 + (initial_value_1 << 1));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_4), 152) = static_cast<unsigned>(value_2);
    const unsigned value_4 = (value_3 + 0x100u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_4), 372) = static_cast<unsigned>(value_2);
    const unsigned value_5 = (initial_value_0 + (initial_value_1 << 4));
    const unsigned value_6 = 0x1fu;
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_4), 204) = static_cast<unsigned short>(initial_value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 196) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 200) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 204) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_5), 208) = static_cast<unsigned>(value_6);
    const unsigned value_7 = initial_value_6;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(value_7)));
}

// CRO file offsets 0x811d8-0x81224. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0811e4_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_6, unsigned initial_value_7, unsigned initial_value_8)
{
    struct StackRecord { unsigned words[5]; } scratch;
    const unsigned value_0 = 0x1u;
    const unsigned value_1 = (initial_value_0 + 0xe10u);
    const unsigned value_2 = initial_value_0;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(value_2), static_cast<uint32_t>(initial_value_1), static_cast<uint32_t>(initial_value_2), static_cast<uint32_t>(initial_value_3)));
    const unsigned value_3 = 0x1fu;
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 1) = static_cast<unsigned char>(value_3);
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 2) = static_cast<unsigned char>(initial_value_4);
    const unsigned value_5 = 0x0u;
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 3) = static_cast<unsigned char>(initial_value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 8) = static_cast<unsigned char>(value_5);
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned char>(value_0);
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 4));
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_5);
    record_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(initial_value_6);
    record_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_7);
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_8);
}

// CRO file offsets 0x811d8-0x81224. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0811e4_1(unsigned initial_value_0, unsigned initial_value_6, unsigned initial_value_7, unsigned initial_value_5, unsigned initial_value_8, unsigned initial_value_4, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    struct StackRecord { unsigned words[5]; } scratch;
    const unsigned value_0 = 0x1u;
    const unsigned value_1 = (initial_value_0 + 0xe10u);
    const unsigned value_2 = initial_value_0;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(value_2), static_cast<uint32_t>(initial_value_1), static_cast<uint32_t>(initial_value_2), static_cast<uint32_t>(initial_value_3)));
    const unsigned value_3 = 0x1fu;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 1) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 2) = static_cast<unsigned char>(initial_value_4);
    const unsigned value_5 = 0x0u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 3) = static_cast<unsigned char>(initial_value_4);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 8) = static_cast<unsigned char>(value_5);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned char>(value_0);
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 4));
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_5);
    record_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(initial_value_6);
    record_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_7);
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_8);
}

// CRO file offsets 0x81374-0x813a0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_081380_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    struct StackRecord { unsigned words[2]; } scratch;
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x3u;
    const unsigned value_2 = initial_value_1;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readgroupmember_080a10(reinterpret_cast<void *>(value_2), static_cast<unsigned>(value_1)));
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(value_0);
}

// CRO file offsets 0x83960-0x8397c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_083974_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[15]; } scratch;
    record_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(initial_value_0);
    record_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(initial_value_1);
    const unsigned value_0 = 0xdu;
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned short>(reinterpret_cast<void *>(initial_value_2), 0));
    record_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(value_1);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_movetypeflag_0001f0(static_cast<unsigned>(value_1), static_cast<unsigned>(value_0)));
    record_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(call_result);
}

// CRO file offsets 0x87424-0x8746c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_087428_1(unsigned initial_value_1, unsigned initial_value_0, unsigned initial_value_2)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 168));
    cro_target_Battle_resetreport_084380(reinterpret_cast<void *>(value_0));
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 3516));
    const unsigned value_2 = 0x0u;
    const unsigned value_3 = 0x4u;
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned short>(value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 2) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 3) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned char>(value_2);
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(value_1), 5));
    const unsigned value_5 = (value_4 & ~0x3u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 5) = static_cast<unsigned char>(value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 8) = static_cast<unsigned>(value_2);
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0));
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_6), 0) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_6), 4) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_6), 8) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_6), 12) = static_cast<unsigned>(value_2);
}

// CRO file offsets 0x874cc-0x874f0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0874d4_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 176));
    const unsigned value_1 = 0x20u;
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(value_0), static_cast<unsigned>(value_1));
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_2), 3643) = static_cast<unsigned char>(initial_value_1);
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 3656));
    record_field<unsigned char>(reinterpret_cast<void *>(value_2), 0) = static_cast<unsigned char>(initial_value_3);
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_2), 3653));
    const unsigned value_4 = (value_3 | 0x20u);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_4), 0) = static_cast<unsigned char>(value_4);
}

// CRO file offsets 0x8e0c8-0x8e110. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_08e0ec_0(unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = (initial_value_0 + 0x200u);
    const unsigned value_1 = 0x12u;
    record_field<unsigned short>(reinterpret_cast<void *>(value_0), 76) = static_cast<unsigned short>(initial_value_1);
    record_field<unsigned short>(reinterpret_cast<void *>(value_0), 72) = static_cast<unsigned short>(initial_value_1);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 586) = static_cast<unsigned char>(initial_value_1);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 573) = static_cast<unsigned char>(value_1);
    record_field<unsigned short>(reinterpret_cast<void *>(value_0), 68) = static_cast<unsigned short>(initial_value_1);
    const unsigned value_2 = 0x3u;
    const unsigned value_3 = initial_value_0;
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(value_3), static_cast<unsigned>(value_2));
    const unsigned value_4 = 0x6u;
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 490) = static_cast<unsigned char>(value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 491) = static_cast<unsigned char>(value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 492) = static_cast<unsigned char>(value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 493) = static_cast<unsigned char>(value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 494) = static_cast<unsigned char>(value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 495) = static_cast<unsigned char>(value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_0), 496) = static_cast<unsigned char>(value_4);
}

// CRO file offsets 0x8e9a0-0x8e9c0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_08e9a8_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = initial_value_1;
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(value_1), reinterpret_cast<const void *>(value_0));
    const unsigned value_2 = (initial_value_1 + 0x200u);
    const unsigned value_3 = (value_2 + 0x1u);
    record_field<unsigned short>(reinterpret_cast<void *>(initial_value_3), 80) = static_cast<unsigned short>(initial_value_2);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 594) = static_cast<unsigned char>(initial_value_2);
    record_field<unsigned short>(reinterpret_cast<void *>(value_3), 82) = static_cast<unsigned short>(initial_value_2);
}

// CRO file offsets 0x8e9a0-0x8e9c0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_08e9a8_1(unsigned initial_value_1, unsigned initial_value_0, unsigned initial_value_3, unsigned initial_value_2)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = initial_value_1;
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(value_1), reinterpret_cast<const void *>(value_0));
    const unsigned value_2 = (initial_value_1 + 0x200u);
    const unsigned value_3 = (value_2 + 0x1u);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_3), 80) = static_cast<unsigned short>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 594) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_3), 82) = static_cast<unsigned short>(initial_value_2);
}

// CRO file offsets 0x90ac8-0x90adc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_090acc_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    struct StackRecord { unsigned words[2]; } scratch;
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_0);
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_1);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_08daec(static_cast<uint32_t>(initial_value_2), static_cast<uint32_t>(initial_value_0), static_cast<uint32_t>(initial_value_1), static_cast<uint32_t>(initial_value_3)));
}

// CRO file offsets 0x9139c-0x913b0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0913a0_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned>(initial_value_2);
    cro_target_Battle_four_08daec(static_cast<uint32_t>(initial_value_3), static_cast<uint32_t>(initial_value_0), static_cast<uint32_t>(initial_value_2), static_cast<uint32_t>(initial_value_1));
}

// CRO file offsets 0x94858-0x94880. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_094870_1(unsigned initial_value_0, unsigned initial_value_4, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    struct StackRecord { unsigned words[21]; } scratch;
    const unsigned value_0 = initial_value_0;
    record_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(initial_value_1);
    cro_target_Battle_fillchoice_069510(reinterpret_cast<ChoiceSetupOwner *>(value_0), reinterpret_cast<ChoiceSetupArguments *>(initial_value_2), reinterpret_cast<void *>(initial_value_3));
    record_field<volatile unsigned char>(&scratch, 80) = static_cast<unsigned char>(initial_value_1);
}

// CRO file offsets 0x97920-0x97938. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_097934_0(unsigned initial_value_0, unsigned initial_value_1)
{
    struct StackRecord { unsigned words[10]; } scratch;
    const unsigned value_0 = 0x0u;
    const unsigned value_1 = 0x1u;
    const unsigned value_2 = (initial_value_0 + 0x24u);
    const unsigned value_3 = initial_value_1;
    record_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(value_0);
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(value_3), reinterpret_cast<void *>(value_2), static_cast<int>(value_1));
}

// CRO file offsets 0x985a0-0x985c0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0985a0_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5)
{
    struct StackRecord { unsigned words[3]; } scratch;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_widgetallocator_000278(reinterpret_cast<void *>(initial_value_0)));
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 140));
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(value_0);
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_4);
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_5);
}

// CRO file offsets 0x9ab28-0x9ab34. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09ab28_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    struct StackRecord { unsigned words[11]; } scratch;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(initial_value_0), reinterpret_cast<const void *>(initial_value_1), static_cast<unsigned>(initial_value_2));
    record_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(initial_value_4);
}

// CRO file offsets 0x9ab40-0x9ab58. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09ab48_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[24]; } scratch;
    record_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = initial_value_1;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(value_0)));
    record_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(&scratch, 92) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0x9accc-0x9acf8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09acf4_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned value_0 = (initial_value_0 + 0x20u);
    const unsigned value_1 = (initial_value_0 + 0x28u);
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 4);
    const unsigned value_4 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 8);
    const unsigned value_5 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 12);
    const unsigned value_6 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 16);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned>(value_3);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(value_4);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 12) = static_cast<unsigned>(value_5);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 16) = static_cast<unsigned>(value_6);
    const unsigned value_7 = 0x0u;
    const unsigned value_8 = 0x3u;
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_2), 100) = static_cast<unsigned char>(value_7);
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 56) = static_cast<unsigned>(value_9);
    const unsigned value_10 = record_field<const unsigned>(reinterpret_cast<void *>(value_1), 0);
    const unsigned value_11 = record_field<const unsigned>(reinterpret_cast<void *>(value_1), 4);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(value_10), reinterpret_cast<void *>(value_9), static_cast<unsigned>(value_8), reinterpret_cast<void *>(value_11)));
}

// CRO file offsets 0x9accc-0x9acf8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09acf4_1(unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = (initial_value_0 + 0x20u);
    const unsigned value_1 = (initial_value_0 + 0x28u);
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 4);
    const unsigned value_4 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 8);
    const unsigned value_5 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 12);
    const unsigned value_6 = record_field<const unsigned>(reinterpret_cast<void *>(value_0), 16);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned>(value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(value_4);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 12) = static_cast<unsigned>(value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 16) = static_cast<unsigned>(value_6);
    const unsigned value_7 = 0x0u;
    const unsigned value_8 = 0x3u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_2), 100) = static_cast<unsigned char>(value_7);
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_2), 56) = static_cast<unsigned>(value_9);
    const unsigned value_10 = record_field<const unsigned>(reinterpret_cast<void *>(value_1), 0);
    const unsigned value_11 = record_field<const unsigned>(reinterpret_cast<void *>(value_1), 4);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(value_10), reinterpret_cast<void *>(value_9), static_cast<unsigned>(value_8), reinterpret_cast<void *>(value_11)));
}

// CRO file offsets 0x9b008-0x9b034. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09b02c_1(unsigned initial_value_2, unsigned initial_value_1, unsigned initial_value_0)
{
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 192) = static_cast<unsigned>(initial_value_0);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 196) = static_cast<unsigned>(initial_value_0);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 184) = static_cast<unsigned>(initial_value_0);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 188) = static_cast<unsigned>(initial_value_0);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 176) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_0 = 0x29u;
    const unsigned value_1 = initial_value_2;
    const unsigned value_2 = (initial_value_1 + 0x84u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 180) = static_cast<unsigned>(initial_value_0);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(value_2), reinterpret_cast<const void *>(value_1), static_cast<unsigned>(value_0));
}

// CRO file offsets 0x9c258-0x9c27c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09c260_1(unsigned initial_value_5, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_0, unsigned initial_value_6, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned value_0 = 0x2u;
    const unsigned value_1 = initial_value_0;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(value_1), reinterpret_cast<void *>(initial_value_1), static_cast<unsigned>(value_0), reinterpret_cast<void *>(initial_value_2)));
    const unsigned value_2 = (initial_value_3 + 0xc8u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 0) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 4) = static_cast<unsigned>(initial_value_4);
    const unsigned value_3 = (initial_value_3 + 0xc0u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_3), 0) = static_cast<unsigned>(initial_value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_3), 4) = static_cast<unsigned>(initial_value_6);
}

// CRO file offsets 0x9c264-0x9c290. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09c27c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    const unsigned value_0 = (initial_value_0 + 0xc8u);
    record_field<unsigned>(reinterpret_cast<void *>(value_0), 0) = static_cast<unsigned>(initial_value_1);
    record_field<unsigned>(reinterpret_cast<void *>(value_0), 4) = static_cast<unsigned>(initial_value_2);
    const unsigned value_1 = (initial_value_0 + 0xc0u);
    record_field<unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(initial_value_3);
    record_field<unsigned>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned>(initial_value_4);
    const unsigned value_2 = initial_value_0;
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 208));
    cro_target_Battle_attach_000720(reinterpret_cast<void *>(value_2), reinterpret_cast<void *>(value_3));
}

// CRO file offsets 0x9c264-0x9c290. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09c27c_1(unsigned initial_value_3, unsigned initial_value_0, unsigned initial_value_2, unsigned initial_value_4, unsigned initial_value_1)
{
    const unsigned value_0 = (initial_value_0 + 0xc8u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_0), 0) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_0), 4) = static_cast<unsigned>(initial_value_2);
    const unsigned value_1 = (initial_value_0 + 0xc0u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 0) = static_cast<unsigned>(initial_value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned>(initial_value_4);
    const unsigned value_2 = initial_value_0;
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 208));
    cro_target_Battle_attach_000720(reinterpret_cast<void *>(value_2), reinterpret_cast<void *>(value_3));
}

// CRO file offsets 0x9f048-0x9f060. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09f058_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[23]; } scratch;
    const unsigned value_0 = 0x3cu;
    const unsigned value_1 = initial_value_0;
    const unsigned value_2 = initial_value_1;
    record_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(initial_value_0);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(value_2), reinterpret_cast<void *>(value_1), static_cast<unsigned>(value_0), reinterpret_cast<void *>(initial_value_2)));
    record_field<volatile unsigned>(&scratch, 88) = static_cast<unsigned>(call_result);
}

// CRO file offsets 0x9fe4c-0x9fe94. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09fe50_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned value_0 = 0x48u;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(initial_value_0), static_cast<unsigned>(value_0));
    const unsigned value_1 = 0x0u;
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 68) = static_cast<unsigned char>(value_1);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 69) = static_cast<unsigned char>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 60) = static_cast<unsigned>(value_1);
    const unsigned value_2 = (initial_value_1 + 0xcu);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 64) = static_cast<unsigned>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(value_2), 0) = static_cast<unsigned>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(value_2), 4) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 20) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 24) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 28) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 32) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 52) = static_cast<unsigned>(value_1);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 36) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 56) = static_cast<unsigned>(value_1);
}

// CRO file offsets 0x9fe4c-0x9fe94. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_09fe50_1(unsigned initial_value_2, unsigned initial_value_1, unsigned initial_value_0)
{
    const unsigned value_0 = 0x48u;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(initial_value_0), static_cast<unsigned>(value_0));
    const unsigned value_1 = 0x0u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 68) = static_cast<unsigned char>(value_1);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 69) = static_cast<unsigned char>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 60) = static_cast<unsigned>(value_1);
    const unsigned value_2 = (initial_value_1 + 0xcu);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 64) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 0) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 4) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 20) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 24) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 28) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 32) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 52) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 36) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 56) = static_cast<unsigned>(value_1);
}

// CRO file offsets 0xa0638-0xa0650. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a063c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    struct StackRecord { unsigned words[20]; } scratch;
    record_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(initial_value_0);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelresolveelement_0019d8(reinterpret_cast<void *>(initial_value_1), static_cast<unsigned>(initial_value_2)));
    const unsigned value_0 = 0x1u;
    record_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(call_result);
    record_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(value_0);
}

// CRO file offsets 0xa1ee8-0xa1ef4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a1eec_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[2]; } scratch;
    const unsigned value_0 = 0xau;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(initial_value_0), static_cast<unsigned>(value_0)));
    record_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(initial_value_1);
    record_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0xa2284-0xa22d8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a2294_1(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = (initial_value_0 + 0x8u);
    const unsigned value_1 = 0x1au;
    const unsigned value_2 = value_0;
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 0) = static_cast<unsigned>(initial_value_1);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(value_2), static_cast<unsigned>(value_1));
    const unsigned value_3 = ~0x0u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 28) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 29) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_0), 32) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 27) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 36) = static_cast<unsigned char>(initial_value_2);
    const unsigned value_4 = 0xffu;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 45) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_0), 40) = static_cast<unsigned>(value_4);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 44) = static_cast<unsigned char>(initial_value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 160) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 164) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 208) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 168) = static_cast<unsigned>(value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 212) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 220) = static_cast<unsigned>(initial_value_2);
}

// CRO file offsets 0xa23b8-0xa23d8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a23c8_1(unsigned initial_value_1, unsigned initial_value_3, unsigned initial_value_0, unsigned initial_value_2)
{
    struct StackRecord { unsigned words[4]; } scratch;
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x44u;
    const unsigned value_2 = initial_value_1;
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_1);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(initial_value_2), reinterpret_cast<void *>(value_2), static_cast<unsigned>(value_1), reinterpret_cast<void *>(value_0)));
    record_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(call_result);
}

// CRO file offsets 0xa34bc-0xa34d4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a34bc_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5)
{
    struct StackRecord { unsigned words[3]; } scratch;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(initial_value_0), reinterpret_cast<const void *>(initial_value_1), static_cast<unsigned>(initial_value_2));
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_3);
}

// CRO file offsets 0xa34c0-0xa34e8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a34d4_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    struct StackRecord { unsigned words[4]; } scratch;
    record_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_1), 20));
    const unsigned value_1 = initial_value_2;
    const unsigned value_2 = 0xaeu;
    const unsigned value_3 = initial_value_0;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(value_0), reinterpret_cast<void *>(value_3), static_cast<unsigned>(value_2), reinterpret_cast<void *>(value_1)));
    record_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(call_result);
}

// CRO file offsets 0xa5e60-0xa5ea4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a5ea0_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5, unsigned initial_value_6)
{
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 64) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 44));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 68) = static_cast<unsigned>(value_0);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 48));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 72) = static_cast<unsigned>(value_1);
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 4);
    const unsigned value_4 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 8);
    const unsigned value_5 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 12);
    const unsigned value_6 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 16);
    const unsigned value_7 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 20);
    const unsigned value_8 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 24);
    const unsigned value_9 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 28);
    const unsigned value_10 = (initial_value_2 + 0x20u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 0) = static_cast<unsigned>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 4) = static_cast<unsigned>(value_3);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 8) = static_cast<unsigned>(value_4);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 12) = static_cast<unsigned>(value_5);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 16) = static_cast<unsigned>(value_6);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 20) = static_cast<unsigned>(value_7);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 24) = static_cast<unsigned>(value_8);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_3), 28) = static_cast<unsigned>(value_9);
    const unsigned value_11 = (initial_value_1 + 0x28u);
    const unsigned value_12 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 0);
    const unsigned value_13 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 4);
    const unsigned value_14 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 8);
    const unsigned value_15 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 12);
    const unsigned value_16 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 16);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(initial_value_4);
    record_field<unsigned>(reinterpret_cast<void *>(value_11), 0) = static_cast<unsigned>(value_12);
    record_field<unsigned>(reinterpret_cast<void *>(value_11), 4) = static_cast<unsigned>(value_13);
    record_field<unsigned>(reinterpret_cast<void *>(value_11), 8) = static_cast<unsigned>(value_14);
    record_field<unsigned>(reinterpret_cast<void *>(value_11), 12) = static_cast<unsigned>(value_15);
    record_field<unsigned>(reinterpret_cast<void *>(value_11), 16) = static_cast<unsigned>(value_16);
    const unsigned value_17 = (initial_value_1 + 0x50u);
    const unsigned value_18 = initial_value_5;
    record_field<unsigned>(reinterpret_cast<void *>(value_17), 0) = static_cast<unsigned>(initial_value_6);
    record_field<unsigned>(reinterpret_cast<void *>(value_17), 4) = static_cast<unsigned>(initial_value_5);
    const unsigned value_19 = initial_value_6;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(value_19), static_cast<unsigned>(value_18)));
}

// CRO file offsets 0xa5e60-0xa5ea4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a5ea0_1(unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_4, unsigned initial_value_6, unsigned initial_value_5, unsigned initial_value_3, unsigned initial_value_0)
{
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 64) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 44));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 68) = static_cast<unsigned>(value_0);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 48));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 72) = static_cast<unsigned>(value_1);
    const unsigned value_2 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 0);
    const unsigned value_3 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 4);
    const unsigned value_4 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 8);
    const unsigned value_5 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 12);
    const unsigned value_6 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 16);
    const unsigned value_7 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 20);
    const unsigned value_8 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 24);
    const unsigned value_9 = record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 28);
    const unsigned value_10 = (initial_value_2 + 0x20u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 0) = static_cast<unsigned>(value_2);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 4) = static_cast<unsigned>(value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 8) = static_cast<unsigned>(value_4);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 12) = static_cast<unsigned>(value_5);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 16) = static_cast<unsigned>(value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 20) = static_cast<unsigned>(value_7);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 24) = static_cast<unsigned>(value_8);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_3), 28) = static_cast<unsigned>(value_9);
    const unsigned value_11 = (initial_value_1 + 0x28u);
    const unsigned value_12 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 0);
    const unsigned value_13 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 4);
    const unsigned value_14 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 8);
    const unsigned value_15 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 12);
    const unsigned value_16 = record_field<const unsigned>(reinterpret_cast<void *>(value_10), 16);
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 0) = static_cast<unsigned>(initial_value_4);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_11), 0) = static_cast<unsigned>(value_12);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_11), 4) = static_cast<unsigned>(value_13);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_11), 8) = static_cast<unsigned>(value_14);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_11), 12) = static_cast<unsigned>(value_15);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_11), 16) = static_cast<unsigned>(value_16);
    const unsigned value_17 = (initial_value_1 + 0x50u);
    const unsigned value_18 = initial_value_5;
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_17), 0) = static_cast<unsigned>(initial_value_6);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_17), 4) = static_cast<unsigned>(initial_value_5);
    const unsigned value_19 = initial_value_6;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(value_19), static_cast<unsigned>(value_18)));
}

// CRO file offsets 0xa7ba8-0xa7bd0. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0a7bb4_0(unsigned initial_value_0, unsigned initial_value_1)
{
    struct StackRecord { unsigned words[10]; } scratch;
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 4));
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 12));
    const unsigned value_2 = initial_value_1;
    cro_target_Battle_handoffbindtext_001bd0(reinterpret_cast<void *>(value_0), reinterpret_cast<void *>(value_1), reinterpret_cast<void *>(value_2));
    const unsigned value_3 = 0x0u;
    record_field<volatile unsigned char>(&scratch, 36) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned char>(&scratch, 37) = static_cast<unsigned char>(value_3);
    const unsigned value_4 = 0xffu;
    record_field<volatile unsigned char>(&scratch, 38) = static_cast<unsigned char>(value_3);
    record_field<volatile unsigned char>(&scratch, 39) = static_cast<unsigned char>(value_4);
}

// CRO file offsets 0xafa04-0xafa50. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0afa0c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = initial_value_1;
    cro_target_Battle_registerparallelchoice_001e10(reinterpret_cast<ChoiceInputHeap *>(value_1), reinterpret_cast<ChoiceInputChild *>(value_0));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_0), 20) = static_cast<unsigned>(initial_value_1);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 1024) = static_cast<unsigned>(initial_value_0);
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 4));
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_2), 12));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 40) = static_cast<unsigned>(value_4);
    const unsigned value_5 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 4));
    const unsigned value_6 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_5), 176));
    const unsigned value_7 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_6), 1216));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 44) = static_cast<unsigned>(value_7);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 1272));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 28) = static_cast<unsigned>(value_8);
    const unsigned value_9 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_2), 1276));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_2), 32) = static_cast<unsigned>(value_9);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_2), 24) = static_cast<unsigned char>(initial_value_3);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_2), 25) = static_cast<unsigned char>(initial_value_3);
}

// CRO file offsets 0xafa38-0xafa7c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0afa78_1(unsigned initial_value_0, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_1, unsigned initial_value_2)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 1272));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 28) = static_cast<unsigned>(value_0);
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 1276));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 32) = static_cast<unsigned>(value_1);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_0), 24) = static_cast<unsigned char>(initial_value_1);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_0), 25) = static_cast<unsigned char>(initial_value_1);
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 1064));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_0), 48) = static_cast<unsigned>(value_2);
    const unsigned value_3 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_0), 1276));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_2), 12) = static_cast<unsigned>(value_3);
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_3), 0));
    const unsigned value_5 = (initial_value_0 + 0x14u);
    const unsigned value_6 = (value_4 + 0x14000u);
    const unsigned value_7 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_6), 404));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_0), 20) = static_cast<unsigned char>(value_7);
    const unsigned value_8 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(initial_value_4), 0));
    cro_target_Battle_preparechoicepane_04a344(reinterpret_cast<ChoiceInputChild *>(value_8), reinterpret_cast<SceneChoiceStartRequest *>(value_5));
}

// CRO file offsets 0xb250c-0xb2560. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0b251c_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4)
{
    const unsigned value_0 = 0x80u;
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_1 = (initial_value_1 + 0xcu);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 8) = static_cast<unsigned>(initial_value_0);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(value_1), static_cast<unsigned>(value_0));
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 168) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 172) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 176) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 180) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 184) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 196) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 200) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 204) = static_cast<unsigned>(initial_value_0);
    const unsigned value_2 = 0x2u;
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 208) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 188) = static_cast<unsigned char>(value_2);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 212) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 192) = static_cast<unsigned>(initial_value_2);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 216) = static_cast<unsigned char>(initial_value_3);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 224) = static_cast<unsigned>(initial_value_4);
}

// CRO file offsets 0xc2190-0xc21b8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c21a8_1(unsigned initial_value_4, unsigned initial_value_3, unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2)
{
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 6) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_0 = 0x11u;
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 12) = static_cast<unsigned>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 28) = static_cast<unsigned char>(value_0);
    const unsigned value_1 = initial_value_3;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 7) = static_cast<unsigned char>(initial_value_4);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(value_1), static_cast<uint32_t>(initial_value_1));
}

// CRO file offsets 0xc24d0-0xc24f8. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c24dc_1(unsigned initial_value_2, unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x15u;
    const unsigned value_2 = initial_value_1;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(value_2), static_cast<uint32_t>(value_1), static_cast<uint32_t>(value_0)));
    const unsigned value_3 = call_result;
    const unsigned value_4 = 0x0u;
    record_field<volatile unsigned short>(reinterpret_cast<void *>(value_3), 4) = static_cast<unsigned short>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 6) = static_cast<unsigned char>(value_4);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 7) = static_cast<unsigned char>(initial_value_0);
}

// CRO file offsets 0xc2630-0xc2684. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c2648_1(unsigned initial_value_2, unsigned initial_value_4, unsigned initial_value_1, unsigned initial_value_3, unsigned initial_value_0)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = (initial_value_1 + value_0);
    const unsigned value_2 = initial_value_2;
    const unsigned value_3 = (value_1 >> 0x1u);
    const unsigned value_4 = 0x7u;
    const unsigned value_5 = initial_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(value_5), static_cast<uint32_t>(value_4), static_cast<uint32_t>(value_2)));
    const unsigned value_6 = call_result;
    const unsigned value_7 = 0x2u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_6), 4) = static_cast<unsigned char>(value_7);
    const unsigned value_8 = (value_6 + 0xcu);
    const unsigned value_9 = (value_3 - initial_value_1);
    const unsigned value_10 = (value_3 - value_0);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_8), 0) = static_cast<unsigned>(value_9);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_8), 4) = static_cast<unsigned>(value_10);
    const unsigned value_11 = 0x1u;
    const unsigned value_12 = 0x10u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_6), 6) = static_cast<unsigned char>(value_11);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_6), 28) = static_cast<unsigned char>(value_12);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_6), 7) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_6), 8) = static_cast<unsigned char>(initial_value_4);
}

// CRO file offsets 0xc264c-0xc2694. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c2684_1(unsigned initial_value_4, unsigned initial_value_6, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_5, unsigned initial_value_0)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0x2u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 4) = static_cast<unsigned char>(value_1);
    const unsigned value_2 = (value_0 + 0xcu);
    const unsigned value_3 = (initial_value_1 - initial_value_2);
    const unsigned value_4 = (initial_value_1 - initial_value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 0) = static_cast<unsigned>(value_3);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_2), 4) = static_cast<unsigned>(value_4);
    const unsigned value_5 = 0x1u;
    const unsigned value_6 = 0x10u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 6) = static_cast<unsigned char>(value_5);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 28) = static_cast<unsigned char>(value_6);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 7) = static_cast<unsigned char>(initial_value_4);
    const unsigned value_7 = initial_value_5;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_0), 8) = static_cast<unsigned char>(initial_value_6);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(value_7), static_cast<uint32_t>(value_0));
}

// CRO file offsets 0xc3098-0xc30d4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c30a4_1(unsigned initial_value_4, unsigned initial_value_0, unsigned initial_value_5, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3)
{
    const unsigned value_0 = initial_value_0;
    const unsigned value_1 = 0xdu;
    const unsigned value_2 = initial_value_1;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(value_2), static_cast<uint32_t>(value_1), static_cast<uint32_t>(value_0)));
    const unsigned value_3 = call_result;
    const unsigned value_4 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(call_result), 18));
    const unsigned value_5 = 0x3u;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 16) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 4) = static_cast<unsigned char>(value_5);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 17) = static_cast<unsigned char>(initial_value_3);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 12) = static_cast<unsigned char>(initial_value_4);
    const unsigned value_6 = (value_4 | 0x26u);
    record_field<volatile unsigned>(reinterpret_cast<void *>(value_3), 8) = static_cast<unsigned>(initial_value_5);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_3), 18) = static_cast<unsigned char>(value_6);
}

// CRO file offsets 0xc5764-0xc578c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c5788_1(unsigned initial_value_1, unsigned initial_value_4, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_0)
{
    const unsigned value_0 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_0), 18));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_0), 12) = static_cast<unsigned char>(initial_value_1);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_0), 16) = static_cast<unsigned char>(initial_value_2);
    const unsigned value_1 = initial_value_0;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_0), 4) = static_cast<unsigned char>(initial_value_3);
    const unsigned value_2 = (value_0 | 0x46u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 17) = static_cast<unsigned char>(initial_value_2);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(value_1), 18) = static_cast<unsigned char>(value_2);
    const unsigned value_3 = initial_value_4;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(value_3), static_cast<uint32_t>(value_1)));
}

// CRO file offsets 0xc78b4-0xc78d4. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0c78b4_1(unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_0, unsigned initial_value_1)
{
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(initial_value_0), static_cast<unsigned>(initial_value_1)));
    const unsigned value_0 = call_result;
    const unsigned value_1 = static_cast<unsigned>(record_field<const unsigned char>(reinterpret_cast<void *>(initial_value_2), 10));
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_2), 9) = static_cast<unsigned char>(initial_value_3);
    record_field<volatile unsigned short>(reinterpret_cast<void *>(initial_value_2), 6) = static_cast<unsigned short>(value_0);
    const unsigned value_2 = (value_1 | 0x1u);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_2), 4) = static_cast<unsigned char>(initial_value_4);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_2), 10) = static_cast<unsigned char>(value_2);
}

// CRO file offsets 0xcdc60-0xcdc84. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0cdc64_0(unsigned initial_value_0, unsigned initial_value_1, unsigned initial_value_2, unsigned initial_value_3, unsigned initial_value_4, unsigned initial_value_5)
{
    const unsigned value_0 = initial_value_0;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(value_0), static_cast<uint32_t>(initial_value_1), static_cast<uint32_t>(initial_value_2)));
    const unsigned value_1 = call_result;
    const unsigned value_2 = 0x1u;
    record_field<unsigned short>(reinterpret_cast<void *>(value_1), 4) = static_cast<unsigned short>(initial_value_3);
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 8) = static_cast<unsigned char>(value_2);
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 6) = static_cast<unsigned char>(initial_value_4);
    record_field<unsigned char>(reinterpret_cast<void *>(value_1), 7) = static_cast<unsigned char>(initial_value_5);
}

// CRO file offsets 0xd4ebc-0xd4ecc. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0d4ec8_1(unsigned initial_value_3, unsigned initial_value_0, unsigned initial_value_2, unsigned initial_value_1)
{
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 4) = static_cast<unsigned char>(initial_value_0);
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 5) = static_cast<unsigned char>(initial_value_2);
    const unsigned value_0 = initial_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(value_0), static_cast<uint32_t>(initial_value_1)));
}

// CRO file offsets 0xdb5f0-0xdb614. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0db610_1(unsigned initial_value_1, unsigned initial_value_0)
{
    const unsigned value_0 = 0x0u;
    const unsigned value_1 = initial_value_0;
    record_field<volatile unsigned char>(reinterpret_cast<void *>(initial_value_1), 80) = static_cast<unsigned char>(value_0);
    const unsigned value_2 = static_cast<unsigned>(record_field<const unsigned>(reinterpret_cast<void *>(value_1), 176));
    record_field<volatile unsigned>(reinterpret_cast<void *>(initial_value_1), 84) = static_cast<unsigned>(value_2);
    const unsigned value_3 = (initial_value_1 + 0x38u);
    const unsigned value_4 = (initial_value_1 + 0x37u);
    const unsigned value_5 = initial_value_0;
    cro_target_Battle_getselectedtargets_0ddd00(reinterpret_cast<BattleSelectionView *>(value_5), reinterpret_cast<unsigned char *>(value_4), reinterpret_cast<unsigned char *>(value_3));
}

// CRO file offsets 0xe25c8-0xe264c. Preserve the field stores surrounding the shared call.
extern "C" void battle_live_store_window_at_0e2608_0(unsigned initial_value_0, unsigned initial_value_1)
{
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 11) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned short>(reinterpret_cast<void *>(initial_value_1), 12) = static_cast<unsigned short>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 14) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 15) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 16) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 17) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 18) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 19) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 20) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 21) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 22) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned char>(reinterpret_cast<void *>(initial_value_1), 23) = static_cast<unsigned char>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 24) = static_cast<unsigned>(initial_value_0);
    const unsigned value_0 = 0x300u;
    const unsigned value_1 = (initial_value_1 + 0x20u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 28) = static_cast<unsigned>(initial_value_0);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(value_1), static_cast<unsigned>(value_0));
    const unsigned value_2 = (initial_value_1 + 0x0u);
    record_field<unsigned>(reinterpret_cast<void *>(value_2), 800) = static_cast<unsigned>(initial_value_0);
    const unsigned value_3 = (initial_value_1 + 0x334u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 804) = static_cast<unsigned>(initial_value_0);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 808) = static_cast<unsigned>(initial_value_0);
    const unsigned value_4 = (value_3 + 0x1400u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 812) = static_cast<unsigned>(initial_value_0);
    const unsigned value_5 = (value_4 + 0x374u);
    record_field<unsigned>(reinterpret_cast<void *>(initial_value_1), 816) = static_cast<unsigned>(initial_value_0);
    const unsigned value_6 = (value_3 + 0x1400u);
    const unsigned value_7 = (value_6 + 0x37cu);
    record_field<unsigned char>(reinterpret_cast<void *>(value_5), 0) = static_cast<unsigned char>(initial_value_0);
    const unsigned value_8 = 0x4u;
    record_field<unsigned char>(reinterpret_cast<void *>(value_7), 0) = static_cast<unsigned char>(value_8);
}
