#include "../../../Battle/presentation/scene_panel_armcc.cpp"

__global_reg(4) int entry_detail;

// CRO file offset 0xa2508.
extern "C" void battle_command_capture_entry_detail(unsigned char *configuration)
{
    entry_detail = field<signed char>(configuration, 204);
}
