#include "../records/shared_queries_armcc.cpp"

// CRO file offset 0x5d410.
extern "C" void battle_query_damage_for_mode(QueryDamageContext *context, unsigned *total, unsigned kind, unsigned *available, unsigned selection)
{
    *total = 0;
    *available = 0;
    if (kind != 1 && kind != 0 && kind != 17)
        return;
    QueryDamageParticipant *participant = context->methods->participant(context, selection);
    if (!cro_target_Battle_checkdamageparticipant_070c58(participant))
        return;
    unsigned selected = context->methods->selection(context);
    unsigned slot = cro_target_Battle_getdamageslot_081ffc(participant);
    unsigned amount = cro_target_Battle_getdamagevalue_070c48(participant);
    unsigned offset = cro_target_Battle_getdamageoffset_08dae4(participant);
    unsigned damage = cro_target_Battle_getdamagetotal_0df3ac(participant);
    unsigned limit = participant->available;
    *total = 0;
    *available = 0;
    if (!context->battle)
        return;
    bool same_group = slot == 31;
    if (!same_group) {
        const unsigned first_group = cro_target_Battle_checkdamagegroup_089ad8(context->battle, slot);
        const unsigned selected_group = cro_target_Battle_getdamagegroup_08a280(context->battle, selected);
        same_group = cro_target_Battle_sharedamagegroup_08bf78(context->battle, selected_group, first_group) != 0;
    }
    if (same_group) {
        *total = damage;
        *available = amount;
        return;
    }
    if (limit >= amount - offset) {
        *total = damage;
        *available = amount;
    } else {
        *total = damage - offset;
        *available = amount - offset;
    }
}
