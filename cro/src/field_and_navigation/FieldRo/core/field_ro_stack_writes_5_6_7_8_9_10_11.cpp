#ifdef NON_MATCHING
// Local record and outgoing argument writes. Offsets are relative to
// the live stack pointer. Keep each observed byte and word access in
// order. Only those stores are placed. The enclosing frame is separate.
// Each offset in this file identifies the first use of its section.
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00c1ac, text +0x00c02c.
extern "C" void field_ro_write_stack_at_00c1ac(unsigned value_0)
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    bytes[25] = static_cast<unsigned char>(saved_7);
    bytes[8] = static_cast<unsigned char>(saved_9);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_10);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(value_0);
    record[7] = saved_7;
    record[8] = saved_7;
    record[9] = saved_7;
    record[1] = saved_6;
    record[10] = saved_7;
}

// File 0x00c218, text +0x00c098.
extern "C" void field_ro_write_stack_at_00c218()
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    bytes[13] = static_cast<unsigned char>(saved_9);
    record[6] = saved_7;
    record[5] = saved_7;
    record[8] = saved_11;
    record[9] = saved_7;
    bytes[44] = static_cast<unsigned char>(saved_7);
    record[10] = saved_7;
    record[12] = saved_7;
    record[13] = saved_7;
    record[1] = saved_6;
    record[14] = saved_7;
}

// File 0x016b70, text +0x0169f0.
extern "C" void field_ro_write_stack_at_016b70(unsigned value_0)
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_6;
    bytes[8] = static_cast<unsigned char>(saved_8);
    record[3] = saved_6;
    bytes[16] = static_cast<unsigned char>(saved_9);
    record[5] = saved_6;
    bytes[26] = static_cast<unsigned char>(value_0);
    record[7] = saved_6;
    record[8] = saved_6;
    record[9] = saved_6;
    record[10] = saved_6;
    record[1] = saved_10;
}

// File 0x016c18, text +0x016a98.
extern "C" void field_ro_write_stack_at_016c18(unsigned value_0)
{
    volatile unsigned record[5];
    record[4] = value_0;
    record[2] = saved_6;
    record[1] = saved_10;
}

// File 0x016c88, text +0x016b08.
extern "C" void field_ro_write_stack_at_016c88(unsigned value_0)
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_8);
    record[3] = saved_6;
    bytes[16] = static_cast<unsigned char>(saved_9);
    record[5] = saved_6;
    bytes[25] = static_cast<unsigned char>(saved_6);
    bytes[26] = static_cast<unsigned char>(value_0);
    record[7] = saved_6;
    record[8] = saved_6;
    record[9] = saved_6;
    record[10] = saved_6;
}

// File 0x016cf4, text +0x016b74.
extern "C" void field_ro_write_stack_at_016cf4()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[12] = static_cast<unsigned char>(saved_9);
    record[2] = saved_7;
    bytes[13] = static_cast<unsigned char>(saved_8);
    record[4] = saved_6;
    record[5] = saved_6;
    record[6] = saved_6;
}

// File 0x02ed24, text +0x02eba4.
extern "C" void field_ro_write_stack_at_02ed24()
{
    volatile unsigned record[22];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[68] = static_cast<unsigned char>(saved_7);
    record[18] = saved_6;
    bytes[76] = static_cast<unsigned char>(saved_8);
    record[20] = saved_6;
    bytes[86] = static_cast<unsigned char>(saved_9);
}

// File 0x02ed3c, text +0x02ebbc.
extern "C" void field_ro_write_stack_at_02ed3c()
{
    volatile unsigned record[26];
    record[22] = saved_6;
    record[23] = saved_6;
    record[24] = saved_6;
    record[25] = saved_6;
    record[16] = saved_10;
}

// File 0x02ed70, text +0x02ebf0.
extern "C" void field_ro_write_stack_at_02ed70()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[12] = static_cast<unsigned char>(saved_8);
    record[0] = saved_6;
    record[2] = saved_11;
    bytes[13] = static_cast<unsigned char>(saved_7);
    record[4] = saved_6;
    record[6] = saved_6;
}

// File 0x02ed8c, text +0x02ec0c.
extern "C" void field_ro_write_stack_at_02ed8c(unsigned value_0)
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[5] = saved_6;
    record[7] = saved_6;
    record[9] = saved_6;
    bytes[44] = static_cast<unsigned char>(saved_6);
    record[13] = saved_6;
    record[10] = saved_6;
    record[12] = saved_6;
    record[8] = value_0;
    record[14] = saved_6;
    record[1] = saved_10;
}

// File 0x036548, text +0x0363c8.
extern "C" void field_ro_write_stack_at_036548()
{
    volatile unsigned record[4];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[2] = saved_6;
    bytes[12] = static_cast<unsigned char>(saved_9);
}

// File 0x03d808, text +0x03d688.
extern "C" void field_ro_write_stack_at_03d808(unsigned value_0)
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_5);
    bytes[16] = static_cast<unsigned char>(saved_6);
    record[5] = saved_9;
    bytes[26] = static_cast<unsigned char>(saved_7);
    record[8] = saved_9;
    record[7] = saved_9;
    record[9] = saved_9;
    record[1] = value_0;
    record[3] = saved_8;
    record[10] = saved_9;
}

// File 0x051700, text +0x051580.
extern "C" void field_ro_write_stack_at_051700(unsigned value_0)
{
    volatile unsigned record[15];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[44] = static_cast<unsigned char>(saved_5);
    record[12] = saved_5;
    record[13] = saved_5;
    record[14] = saved_5;
    record[10] = saved_5;
    record[1] = saved_6;
    record[2] = saved_5;
    bytes[13] = static_cast<unsigned char>(saved_7);
    record[4] = value_0;
}

// File 0x05176c, text +0x0515ec.
extern "C" void field_ro_write_stack_at_05176c(unsigned value_0)
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_5;
    record[6] = saved_5;
    record[3] = saved_5;
    bytes[16] = static_cast<unsigned char>(value_0);
    record[5] = saved_5;
    record[1] = saved_6;
    bytes[8] = static_cast<unsigned char>(saved_7);
}

// File 0x0519e8, text +0x051868.
extern "C" void field_ro_write_stack_at_0519e8(unsigned value_0)
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_6;
    record[1] = value_0;
    record[3] = saved_6;
    bytes[16] = static_cast<unsigned char>(saved_8);
    record[5] = saved_6;
    record[6] = saved_6;
}

// File 0x05242c, text +0x0522ac.
extern "C" void field_ro_write_stack_at_05242c(unsigned value_0)
{
    volatile unsigned record[9];
    record[8] = saved_6;
    record[7] = saved_9;
    record[5] = value_0;
}

// File 0x0556ec, text +0x05556c.
extern "C" void field_ro_write_stack_at_0556ec(unsigned value_0)
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_8;
    record[1] = value_0;
    bytes[8] = static_cast<unsigned char>(saved_5);
    record[3] = saved_8;
    bytes[16] = static_cast<unsigned char>(saved_6);
    record[5] = saved_8;
    record[6] = saved_8;
}

// File 0x060e1c, text +0x060c9c.
extern "C" void field_ro_write_stack_at_060e1c()
{
    volatile unsigned record[9];
    record[5] = saved_6;
    record[8] = saved_10;
}

// File 0x073214, text +0x073094.
extern "C" void field_ro_write_stack_at_073214()
{
    volatile unsigned record[10];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_8);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_9);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(saved_6);
    record[7] = saved_7;
    record[8] = saved_7;
    record[9] = saved_7;
}

// File 0x076820, text +0x0766a0.
extern "C" void field_ro_write_stack_at_076820()
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[24] = static_cast<unsigned char>(saved_7);
    record[0] = saved_7;
    bytes[25] = static_cast<unsigned char>(saved_7);
    bytes[8] = static_cast<unsigned char>(saved_6);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_8);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(saved_9);
    record[7] = saved_7;
    record[8] = saved_7;
    record[9] = saved_7;
    record[10] = saved_7;
}

// File 0x07690c, text +0x07678c.
extern "C" void field_ro_write_stack_at_07690c()
{
    volatile unsigned record[9];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[2] = saved_7;
    record[8] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_6);
    record[5] = saved_7;
    bytes[24] = static_cast<unsigned char>(saved_9);
    record[7] = saved_7;
    record[3] = saved_11;
}

// File 0x076958, text +0x0767d8.
extern "C" void field_ro_write_stack_at_076958()
{
    volatile unsigned record[11];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    bytes[8] = static_cast<unsigned char>(saved_6);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_8);
    record[5] = saved_7;
    bytes[26] = static_cast<unsigned char>(saved_9);
    record[7] = saved_7;
    record[8] = saved_7;
    record[9] = saved_7;
    record[10] = saved_7;
    record[1] = saved_10;
}

// File 0x076a2c, text +0x0768ac.
extern "C" void field_ro_write_stack_at_076a2c()
{
    volatile unsigned record[7];
    volatile unsigned char *bytes = reinterpret_cast<volatile unsigned char *>(record);
    record[0] = saved_7;
    record[6] = saved_7;
    bytes[8] = static_cast<unsigned char>(saved_6);
    record[3] = saved_7;
    bytes[16] = static_cast<unsigned char>(saved_9);
    record[5] = saved_7;
    record[1] = saved_10;
}
#endif
