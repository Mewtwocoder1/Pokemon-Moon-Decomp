#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(3) SceneRosterPanel *roster_panel;
__global_reg(2) unsigned char *row_fields;
__global_reg(7) unsigned selected;
__global_reg(8) SceneRosterPanel **cursor;
struct RosterRowSelectArguments { unsigned index; unsigned char *row_slot; };

extern "C" __value_in_regs RosterRowSelectArguments battle_roster_capture_selected_row_index(unsigned index,unsigned, unsigned,unsigned row_index)
{
    RosterRowSelectArguments args={index,reinterpret_cast<unsigned char *>(roster_panel)+row_index*sizeof(unsigned)};
    return args;
}

extern "C" void battle_roster_capture_live_cursor()
{
    cursor=&roster_panel->owner;
}

extern "C" void battle_roster_store_live_row_selected()
{
    row_fields[12]=selected;
}

extern "C" unsigned battle_roster_read_live_preference()
{
    return roster_panel->preference;
}

extern "C" unsigned battle_roster_read_live_selection_phase()
{
    return roster_panel->selection_phase;
}
