#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(1) SceneCommandSlot *new_slot;
__global_reg(2) SceneCommandPanel *command_panel;
__global_reg(4) SceneCommandTarget *target;
__global_reg(6) unsigned target_default;
__global_reg(8) unsigned effectiveness_default;

// CRO file offset 0xa2178.
extern "C" unsigned battle_command_capture_mode()
{
    return field<Byte>(command_panel, 144);
}

// CRO file offsets 0xa229c–0xa22bc.
extern "C" void battle_command_clear_target(unsigned availability)
{
    target->corner_color = target_default;
    target->available = availability;
    target->participant = reinterpret_cast<void *>(target_default);
    target->remote_name = target_default;
    target->selectable = target_default;
    target->detail = target_default;
    target->effectiveness = effectiveness_default;
}

// CRO file offset 0xa22c8.
extern "C" void battle_command_clear_slot_child()
{
    field<unsigned>(new_slot, 208) = target_default;
}
