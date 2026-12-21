#include "battle_scene_initialization_armcc.cpp"
__global_reg(1) unsigned char *scene_owner;
__global_reg(3) unsigned clear_value;
__global_reg(7) unsigned enabled;

// CRO file offsets 0x32bcc–0x32bf8.
extern "C" void battle_scene_clear_runtime_state()
{
    field<unsigned>(scene_owner, 484) = clear_value;
    field<unsigned>(scene_owner, 488) = clear_value;
    field<unsigned>(scene_owner, 476) = clear_value;
    field<unsigned>(scene_owner, 512) = clear_value;
}

// CRO file offset 0x32c1c. The unsupported path has already stored the clear value.
extern "C" void battle_scene_enable_mode_flag(unsigned supported)
{
    if (supported)
        field<Byte>(scene_owner, 700) = enabled;
}
