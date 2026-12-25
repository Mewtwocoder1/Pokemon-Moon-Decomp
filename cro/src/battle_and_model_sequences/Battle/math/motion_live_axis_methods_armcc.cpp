#include "../../../Battle/presentation/scene_motion_armcc.cpp"
__global_reg(4) const Byte *heading_methods;
__global_reg(7) const Byte *axis_methods;

// CRO file offsets 0x765a4 and 0x765a8.
extern "C" void battle_motion_capture_axis_methods()
{
    heading_methods = cro_address_Battle_076884;
    axis_methods = cro_address_Battle_076888;
}
