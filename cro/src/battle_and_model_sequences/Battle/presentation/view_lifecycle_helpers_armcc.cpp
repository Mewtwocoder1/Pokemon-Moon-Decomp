#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
struct ViewFormationSettings { Byte reserved[101]; Byte mode; };
struct ViewFormationState { Byte reserved[12]; ViewFormationSettings *settings; Byte unknown[2644]; Byte mode; };
extern "C" unsigned cro_target_Battle_getformationgroup_089af8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readformationslot_089b38(unsigned, unsigned, unsigned);

// CRO file offset 0xef7c. Count the occupied slots in the opposing formation groups.
extern "C" unsigned battle_count_opposing_formation_view_slots(ViewFormationState *state, unsigned slot)
{
    unsigned mode = state->mode;
    unsigned formation = state->settings->mode;
    unsigned group = cro_target_Battle_getformationgroup_089af8(mode, slot);
    Byte count = 0;
    for (unsigned index = 0; index < 4; ++index) {
        const unsigned candidate = static_cast<Byte>(index);
        if (candidate >= 4)
            continue;
        for (unsigned position = 0; position < 4; ++position) {
            if (cro_target_Battle_readformationslot_089b38(mode, formation, static_cast<Byte>(position)) == candidate) {
                if (cro_target_Battle_getformationgroup_089af8(mode, candidate) != group)
                    ++count;
                break;
            }
        }
    }
    return count;
}

extern "C" void cro_target_Battle_copyviewstorage_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_clearviewstorage_000628(void *, unsigned);
// CRO file offset 0x2ce7c. Move the view storage into its previous-record buffer and clear the live copy.
extern "C" void battle_rotate_view_storage(Byte *storage)
{
    cro_target_Battle_copyviewstorage_000490(storage + 100, storage + 4, 96);
    cro_target_Battle_clearviewstorage_000628(storage + 4, 96);
}

struct ViewParticipant;
struct ViewBattleContext { void *owner, *formation, *participants; };
extern "C" ViewParticipant *cro_target_Battle_lookupviewparticipant_09003c(void *, unsigned);
extern "C" __softfp void cro_target_Battle_applyviewparticipantpair_01b6f0(ViewBattleContext *, ViewParticipant *, ViewParticipant *, unsigned, float);

// CRO file offset 0x1702c. Resolve the participant pair and forward its weighted event.
extern "C" __softfp void battle_apply_weighted_view_participant_pair(ViewBattleContext *context, unsigned first, unsigned second, unsigned event, float weight)
{
    ViewParticipant *actor = cro_target_Battle_lookupviewparticipant_09003c(context->participants, first);
    ViewParticipant *target = cro_target_Battle_lookupviewparticipant_09003c(context->participants, second);
    cro_target_Battle_applyviewparticipantpair_01b6f0(context, actor, target, event, weight);
}

// Multipliers returned by the shared selection exits.
// CRO file offset 0x2cb68. Return the fivefold fixed-point selection multiplier.
extern "C" unsigned battle_return_fivefold_selection_multiplier()
{
    return 5u * 4096u;
}

// CRO file offset 0x2cb70. Return the neutral fixed-point selection multiplier.
extern "C" unsigned battle_return_neutral_selection_multiplier()
{
    return 4096u;
}
