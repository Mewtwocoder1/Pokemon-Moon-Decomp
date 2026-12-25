#include "../../../Battle/presentation/scene_panel_armcc.cpp"

__global_reg(1) SceneCommandSlot *new_slot;
__global_reg(3) unsigned entry_count;
__global_reg(4) unsigned char *entry_view;
__global_reg(6) unsigned *selected_entries;

// CRO file offset 0xa2314.
extern "C" void battle_command_install_slot()
{
    field<SceneCommandSlot *>(entry_view, 368) = new_slot;
}

// CRO file offsets 0xa25dc and 0xa2600.
extern "C" int battle_command_read_entry_slot()
{
    return field<signed char>(entry_view, 104);
}

// CRO file offset 0xa2618.
extern "C" void battle_command_record_selected_entry(unsigned entry)
{
    selected_entries[entry_count] = entry;
}
