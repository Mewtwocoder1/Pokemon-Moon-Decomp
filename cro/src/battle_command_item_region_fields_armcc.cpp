#include "battle_command_selection_armcc.cpp"
extern "C" unsigned char *battle_get_command_item_region(CommandState *, unsigned);
struct CommandItemSelectionScratch {
    unsigned item;
    Participant *actor;
    unsigned item_second;
    Participant *actor_second;
    union { int initial; signed char values[4]; } scores;
};

extern "C" unsigned battle_select_command_item_regions_18(CommandState *state, Participant *actor, PartyRoster *party)
{
    unsigned count = cro_target_Battle_availablecount_08f92c(party);
    if (cro_target_Battle_actorrule_0907fc(actor,19)) return 0;
    CommandItemSelectionScratch scratch;
    scratch.scores.initial = -1;
    int best = -1;
    for (unsigned slot=0; slot<4; ++slot) {
        if (count > cro_address_Battle_004190[slot]) break;
        unsigned char *region = battle_get_command_item_region(state,slot);
        if (!field<Half>(region,226)) continue;
        bool eligible = false;
        if (cro_target_Battle_itemproperty_0914b8(field<Half>(region,226),43)) {
            unsigned current = cro_target_Battle_participantvalue_0903c4(actor,13);
            eligible = cro_target_Battle_valuefraction_08f910(actor,4)>=current;
        } else {
            scratch.actor = actor;
            scratch.item = field<Half>(region,226);
            for (unsigned i=0;i<6;++i) {
                const ItemCondition &rule=cro_address_Battle_004194[i];
                if (cro_target_Battle_itemproperty_0914b8(scratch.item,rule.property) &&
                    cro_target_Battle_stagevalid_08f83c(scratch.actor,rule.condition,1)) {
                    eligible=true;
                    break;
                }
            }
            if (!eligible) {
                if (cro_target_Battle_itemproperty_0914b8(scratch.item,38) && !cro_target_Battle_hasstatus_08f808(scratch.actor))
                    eligible=true;
                else if (cro_target_Battle_itemproperty_0914b8(scratch.item,27))
                    eligible=true;
                else {
                    scratch.actor_second = actor;
                    scratch.item_second = field<Half>(region,226);
                    for (unsigned i=0;i<7;++i) {
                        const ItemCondition &rule=cro_address_Battle_004198[i];
                        if (cro_target_Battle_itemproperty_0914b8(scratch.item_second,rule.property) &&
                            cro_target_Battle_actorrule_0907fc(scratch.actor_second,rule.condition)) {
                            eligible=true;
                            break;
                        }
                    }
                }
            }
        }
        if (eligible)
            scratch.scores.values[slot]=cro_target_Battle_itemrank_0b2c04(field<Half>(region,226));
        if (scratch.scores.values[slot]>best) best=scratch.scores.values[slot];
    }
    if (best>=0) {
        for (unsigned slot=0;slot<4;++slot) {
            if(scratch.scores.values[slot]==best) {
                unsigned item=field<Half>(state,3042+slot*2);
                field<Half>(state,3042+slot*2)=0;
                return item;
            }
        }
    }
    return 0;
}
