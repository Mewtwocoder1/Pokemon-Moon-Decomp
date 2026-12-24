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

// File 0x00163c, text +0x0014bc.
extern "C" __value_in_regs Words kawaigari_fields_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 188) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001650, text +0x0014d0.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words gts_fields_00cf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b4, text +0x001534.
extern "C" __value_in_regs Words kawaigari_fields_014ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c8, text +0x001548.
extern "C" __value_in_regs Words kisekae_fields_0024ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 300) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001958, text +0x0017d8.
extern "C" void box_fields_0253b8_0(
    )
{
    unsigned frame[161];
    use_frame(frame);
}

// File 0x003ab0, text +0x003930.
extern "C" __value_in_regs Words gts_fields_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab8, text +0x003938.
extern "C" __value_in_regs Words joinfestasubscreen_fields_003ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df8, text +0x003c78.
extern "C" __value_in_regs Words joinfesta_fields_0053e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e64, text +0x004ce4.
extern "C" __value_in_regs Words joinfestasubscreen_fields_004e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 - (static_cast<int>(arg2) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e7c, text +0x004cfc.
extern "C" __value_in_regs Words joinfestasubscreen_fields_004e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (static_cast<int>(saved6) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005918, text +0x005798.
extern "C" void gts_fields_00c8b0_4(
    )
{
    unsigned frame[85];
    use_frame(frame);
}

// File 0x00592c, text +0x0057ac.
extern "C" __value_in_regs Words gts_fields_00c910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 332) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005948, text +0x0057c8.
extern "C" __value_in_regs Words kisekae_fields_00252c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 328) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006484, text +0x006304.
extern "C" __value_in_regs Words gts_fields_00180c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
