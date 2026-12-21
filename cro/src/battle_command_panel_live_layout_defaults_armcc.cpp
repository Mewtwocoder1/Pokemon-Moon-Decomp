__global_reg(1) unsigned layout_default;

// CRO file offset 0xa20e4.
extern "C" void battle_command_capture_layout_default(void *, unsigned, const unsigned *defaults)
{
    layout_default = defaults[244];
}
