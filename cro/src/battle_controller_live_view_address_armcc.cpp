__global_reg(3) unsigned char *controller_view;

// CRO file offsets 0x76d4, 0x8a8d8 and 0x8b0c0.
extern "C" void battle_controller_capture_live_view_fields()
{
    controller_view+=628;
}
