#include "../../../Battle/presentation/scene_handoffs_armcc.cpp"

// CRO file offset 0x43b38. battle_destroy_scene_color_table source with original operation scheduling.
extern "C" ColorTable * battle_refine_043b38_captured(ColorTable * incoming_table)
{
    ColorTable * table = incoming_table;
    __schedule_barrier();

    table->methods = cro_address_Battle_043ba0;
    release_scene_colors(table);
    return table;
}
