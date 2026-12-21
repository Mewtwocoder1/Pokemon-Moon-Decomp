#include "battle_roster_view_messages_armcc.cpp"

// Slot table and computed offsets for the roster's direct selection lookup.
__global_reg(1) void *configuration;
__global_reg(3) unsigned slot_stride;
__global_reg(4) void *roster_state;
__global_reg(6) unsigned first_slot_offset;
__global_reg(7) unsigned second_slot_offset;
__global_reg(8) unsigned slot_selectability;

// CRO file offset 0x49234.
extern "C" void battle_roster_capture_configuration()
{
    configuration = field<void *>(roster_state, 28);
}

// CRO file offsets 0x4923c–0x49244.
extern "C" bool battle_roster_slot_selectable()
{
    slot_selectability = first_slot_offset + slot_stride * 4;
    slot_selectability = field<unsigned char>(configuration, slot_selectability);
    return slot_selectability != 255;
}

// CRO file offset 0x4924c.
extern "C" void battle_roster_capture_direct_slot_offset()
{
    slot_stride = second_slot_offset + slot_stride * 4;
}

// CRO file offset 0x49254. The configuration base is overwritten with the selected index.
extern "C" void battle_roster_capture_direct_slot()
{
    configuration = reinterpret_cast<void *>(field<unsigned>(configuration, slot_stride));
}
