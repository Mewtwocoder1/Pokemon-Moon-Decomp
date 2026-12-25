#include "../../../leaf_fields.hpp"
using cro::field;
#include "../../../Battle/notifications/responder_view_armcc.cpp"
__global_reg(3) BattleStatPanelPage *stat_page;
__global_reg(8) BattleStatPanel *stat_view;
__global_reg(1) void *button_pane;
__global_reg(7) unsigned *previous_animations;
__global_reg(2) unsigned *next_animations;
__global_reg(4) unsigned stat_row_index;
struct StatRowArguments { const BattleStatPageRowTemplate *definition; unsigned row_offset; };

// CRO file offset 0xa39bc.
extern "C" void battle_stat_store_live_view()
{
    stat_page->view=stat_view;
}

// CRO file offset 0xa3ca0.
extern "C" void battle_stat_store_previous_pane()
{
    field<void *>(stat_page,292)=button_pane;
}

extern "C" void battle_stat_capture_previous_animations()
{
    previous_animations=&field<unsigned>(stat_page,300);
}

extern "C" void battle_stat_store_next_pane()
{
    field<void *>(stat_page,328)=button_pane;
}

extern "C" void battle_stat_store_next_bounds(void *bounds)
{
    field<void *>(stat_page,332)=bounds;
}

extern "C" void battle_stat_capture_next_animations()
{
    next_animations=&field<unsigned>(stat_page,336);
}

extern "C" void battle_stat_store_calculated_page_count(unsigned count)
{
    if(count) stat_page->page_count=count;
}
