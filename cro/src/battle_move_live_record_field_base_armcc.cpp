__global_reg(2) unsigned char *state;
__global_reg(8) unsigned char *record_fields;

// CRO file offsets 0x24850 and 0x26098.
extern "C" void battle_move_capture_live_record_field_base()
{
    record_fields=state+4096;
}
