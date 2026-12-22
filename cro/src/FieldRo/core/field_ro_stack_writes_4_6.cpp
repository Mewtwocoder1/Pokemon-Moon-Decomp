#ifdef NON_MATCHING
// Local record and outgoing argument writes. Offsets are relative to
// the live stack pointer. Keep each observed byte and word access in
// order. Only those stores are placed. The enclosing frame is separate.
// Each offset in this file identifies the first use of its section.
__global_reg(1) unsigned saved_4;
__global_reg(3) unsigned saved_6;

// File 0x0694ac, text +0x06932c.
extern "C" void field_ro_write_stack_at_0694ac(unsigned value_0, unsigned value_1)
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[1] = saved_4;
    record[0] = saved_6;
    bytes[8] = static_cast<unsigned char>(value_0);
    record[3] = saved_6;
    bytes[16] = static_cast<unsigned char>(value_1);
    record[5] = saved_6;
    record[6] = saved_6;
}
#endif
