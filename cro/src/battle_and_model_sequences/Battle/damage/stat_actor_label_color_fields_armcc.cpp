#include "../../../Battle/notifications/responder_view_armcc.cpp"

struct StatLabelColor { unsigned zero; unsigned color; BattleSelectorStatData *actor; unsigned alternate; };

// CRO file offset 0xa9770.
extern "C" __value_in_regs StatLabelColor battle_read_stat_label_secondary_color(BattleSelectorStatData *actor, unsigned value, void *resource, unsigned alternate)
{
    if (!resource)cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->value = value;
    const unsigned color = actor->colors.default_secondary;
    actor->colors.current_secondary = color;
    StatLabelColor result = {0, color, actor, alternate};
    return result;
}

// CRO file offset 0xa9780.
extern "C" __value_in_regs StatLabelColor battle_read_stat_label_primary_color(BattleSelectorStatData *actor, unsigned value, void *resource, unsigned alternate)
{
    if (!resource)cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->value = value;
    actor->colors.current_secondary = actor->colors.default_secondary;
    __schedule_barrier();
    unsigned color = actor->colors.default_primary;
    actor->colors.current_primary = color;
    StatLabelColor result = {0, color, actor, alternate};
    return result;
}
