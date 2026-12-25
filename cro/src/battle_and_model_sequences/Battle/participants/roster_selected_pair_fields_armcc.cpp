#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9d150. Check the selected flag of the first roster row.
extern "C" SceneRosterRow * battle_find_selected_roster_row_pair(unsigned, SceneRosterPanel *view, SceneRosterRow *previous)
{
    if (view->rows[0].selected)
        return &view->rows[0];
    if (view->rows[1].selected)
        return &view->rows[1];
    return previous;
}
