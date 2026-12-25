#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct BattleMappedRosterSlot {
    unsigned char active;
    unsigned char side;
    unsigned char participant;
};
struct BattleRosterReverseIndex {
    unsigned char *positions;
    unsigned position_count;
    unsigned char fallback;
};
struct BattleRosterSlotMap {
    BattleMappedRosterSlot slots[12];
    BattleRosterReverseIndex reverse;
};

static __forceinline unsigned char &battle_mapped_participant_position(unsigned slot, BattleRosterReverseIndex &reverse)
{
    if (reverse.positions && slot < reverse.position_count)
        return reverse.positions[slot];
    return reverse.fallback;
}

struct BattleModeTwoParticipant;
extern "C" void cro_target_Battle_partyassert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" bool cro_target_Battle_shareformationside_092144(void *,unsigned,unsigned);
extern "C" BattleModeTwoParticipant *cro_target_Battle_getselectedtarget_09003c(void *,unsigned);
extern "C" void cro_target_Battle_appendrelatedparticipant_06042c(BattleModeTwoParticipant *,unsigned);

extern "C" void battle_bind_roster_reverse_index_0_0(BattleRosterSlotMap *map, void *formation, unsigned position, unsigned participant, void *roster, BattleMappedRosterSlot *slot)
{
    slot->participant = participant;
    battle_mapped_participant_position(participant, map->reverse) = position;
    const unsigned bound = slot->participant;
    if (bound == 31)
        return;
    for (unsigned i = 0; i < 4; ++i) {
        BattleMappedRosterSlot *other = &map->slots[i];
        if (!other->active || other->participant == 31 || other->participant == bound)
            continue;
        if (cro_target_Battle_shareformationside_092144(formation, other->participant, bound))
            continue;
        cro_target_Battle_appendrelatedparticipant_06042c(
            cro_target_Battle_getselectedtarget_09003c(roster, other->participant), bound);
        cro_target_Battle_appendrelatedparticipant_06042c(
            cro_target_Battle_getselectedtarget_09003c(roster, bound), other->participant);
    }
}
