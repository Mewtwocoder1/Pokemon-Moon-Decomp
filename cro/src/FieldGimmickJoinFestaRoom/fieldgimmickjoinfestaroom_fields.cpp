#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern "C" void use_frame(unsigned *);

// File 0x000754, text +0x0005d4.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_fields_000738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 36;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007a4, text +0x000624.
extern "C" __value_in_regs Words wazaomoidasi_fields_002cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 40;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b8, text +0x000638.
extern "C" __value_in_regs Words fieldgimmickjoinfesta_fields_000924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 40;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
