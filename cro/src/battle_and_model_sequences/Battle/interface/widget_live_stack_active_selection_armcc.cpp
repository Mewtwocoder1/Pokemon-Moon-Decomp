#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackActiveSelectionFrame { unsigned selection; };
__global_reg(4) unsigned selection;

// CRO file offset 0xa42fc.
extern "C" void battle_widget_live_stack_active_selection_selection(unsigned active)
{
    volatile WidgetLiveStackActiveSelectionFrame frame; if(active) frame.selection=selection;
}
