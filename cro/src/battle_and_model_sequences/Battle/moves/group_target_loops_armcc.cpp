#include "../../../leaf_fields.hpp"
struct BattleModeDispatchState;
struct BattleModeTwoParticipant;
struct BattleItemCallbackOwner { void *reserved; BattleModeDispatchState *battle; };
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" unsigned cro_target_Battle_skipentrytarget_092144(BattleModeDispatchState *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_findvalidslot_069638(void *, unsigned);
extern "C" unsigned cro_target_Battle_collectgrouptargets_05f040(void *, unsigned, unsigned char *);
extern "C" BattleModeTwoParticipant *cro_target_Battle_findtargetparticipant_090034(void *, unsigned);
extern "C" unsigned cro_target_Battle_updatecommandrecord_080b94(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readtargetproperty_0903c4(BattleModeTwoParticipant *, unsigned);

// CRO file offset 0xd1584.
extern "C" void battle_check_group_property_twenty_three(void *, BattleItemCallbackOwner *context, unsigned slot)
{
    const unsigned source = static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(2));
    if (cro_target_Battle_skipentrytarget_092144(context->battle, source, slot))
        return;
    unsigned char targets[8];
    const unsigned group = cro_target_Battle_findvalidslot_069638(context, slot);
    const unsigned count = cro_target_Battle_collectgrouptargets_05f040(context, group | 256, targets);
    unsigned index = 0;
    __schedule_barrier();
    for (; index < count; index = static_cast<unsigned char>(index + 1))
        if (cro_target_Battle_readtargetproperty_0903c4(cro_target_Battle_findtargetparticipant_090034(context, targets[index]), 17) == 23)
            return;
    cro_target_Battle_updatecommandrecord_080b94(70, 1);
}
