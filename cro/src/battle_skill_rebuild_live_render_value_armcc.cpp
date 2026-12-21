// CRO file offset 0x6f954. Packed panel render command used by the cursor pane loop.
__global_reg(5) unsigned panel_render_command;

extern "C" void battle_skill_capture_panel_render_command()
{
    panel_render_command = 0x00050006u;
}
