#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offsets 0xa9840, 0xa9844, 0xa9848, 0xa984c.
extern "C" BattleSelectorStatData *battle_initialize_stat_actor_default_colors(BattleSelectorStatData *actor, void *layout, int layout_index, unsigned default_color)
{
    actor->resources[0] = 0;
    actor->resources[1] = 0;
    actor->resources[2] = 0;
    actor->resources[3] = 0;
    actor->resources[4] = 0;
    actor->resources[5] = 0;
    actor->resources[6] = 0;
    actor->resources[7] = 0;
    actor->colors.current_primary = default_color;
    actor->colors.current_secondary = default_color;
    actor->colors.default_secondary = default_color;
    actor->colors.default_primary = default_color;
    actor->control = 0;
    actor->layout = 0;
    actor->icon_context = 0;
    actor->layout_index = -1;
    actor->visible = 1;
    actor->enabled = 0;
    actor->selected = 0;
    actor->alternate_color = 0;
    actor->value = 0;
    actor->icon_index = -1;
    actor->options[0] = 0;
    actor->icon_state = -1;
    actor->options[1] = 0;
    actor->options[2] = 0;
    actor->options[3] = 0;
    actor->options[4] = 0xffff;
    actor->options[5] = 0xffff;
    actor->options[6] = 0xffff;
    actor->options[7] = 0xffff;
    actor->options[9] = 0;
    actor->options[8] = 0xffff;
    actor->options[10] = 0;
    actor->options[11] = 0;
    actor->options[12] = 0;
    actor->options[13] = 0xffff;
    actor->options[14] = 0xffff;
    actor->options[15] = 0xffff;
    actor->options[16] = 0xffff;
    actor->options[17] = 0xffff;
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (layout_index < 0)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    actor->layout = layout;
    actor->layout_index = layout_index;
    return actor;
}
